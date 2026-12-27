#ifdef LIBSECRET
#include <libsecret/secret.h>
#endif

// Only needed for GLIBC 3.25 or older (EOL 2027)
#ifdef GLIBC325
#ifdef LIBBSD
#include <bsd/bsd.h>
#endif
#endif

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../../xo.h"
#include <srv_msg.h>
#include "vault.h"
#include "fficonnect.h"
#include <server.h>
#include "monocypher/src/monocypher.h"

#define SERVER_VAULT_TOKENCHARS "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789"
#define SERVER_VAULT_TOKENCHARS_NUM 62

// Set crypto version = Argon2id, 100 MB, 3 passes, 1 lane, 16 byte salt
/* by design: the 100 MB work area of Argon2 is plain malloc, outside the
 * memory limit of xoscript, and every encrypt, decrypt and verify pays for
 * it (also before authentication); encrypted text has no version or KDF
 * header of its own, the format is fixed by this version */
#define SERVER_VAULT_CRYPTO_ID_20262 "C20262$"

// either provided by libsecret or bsd
int random_buf(void *buf, size_t n) {
	arc4random_buf(buf, n);
	return 0;
}

//rfc4648
#define BASE64_PAD '='
static const char base64en[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
static const unsigned char base64de[256] = {
	255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,
	255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,
	255,255,255,255,255,255,255,255,255,255,255,62,255,255,255,63,      // '+'=43, '/'=47
	52,53,54,55,56,57,58,59,60,61,255,255,255,255,255,255,              // '0'-'9'=48-57
	255,0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,                             // 'A'-'O'=65-79
	15,16,17,18,19,20,21,22,23,24,25,255,255,255,255,255,               // 'P'-'Z'=80-90
	255,26,27,28,29,30,31,32,33,34,35,36,37,38,39,40,                   // 'a'-'o'=97-111
	41,42,43,44,45,46,47,48,49,50,51,255,255,255,255,255,               // 'p'-'z'=112-122
	// rest are 255
	255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,
	255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,
	255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,
	255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,
	255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,
	255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,
	255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,
	255,255,255,255,255,255,255,255,255,255,255,255,255,255,255,255
};

/* Base64 encode */
unsigned int base64_encode(const unsigned char *in, unsigned int inlen, char *out) {
	unsigned int i, j = 0;
	for (i = 0; i < inlen; i += 3) {
		uint32_t octet_a = i < inlen ? in[i] : 0;
		uint32_t octet_b = (i + 1) < inlen ? in[i + 1] : 0;
		uint32_t octet_c = (i + 2) < inlen ? in[i + 2] : 0;
		uint32_t triple = (octet_a << 16) | (octet_b << 8) | octet_c;
		out[j++] = base64en[(triple >> 18) & 0x3F];
		out[j++] = base64en[(triple >> 12) & 0x3F];
		out[j++] = (i + 1) < inlen ? base64en[(triple >> 6) & 0x3F] : BASE64_PAD;
		out[j++] = (i + 2) < inlen ? base64en[triple & 0x3F] : BASE64_PAD;
	}
	out[j] = 0;
	return j;
}

/* Base64 decode */
unsigned int base64_decode(const char *in, unsigned int inlen, unsigned char *out) {
	if (inlen % 4 != 0) return 0; // must be multiple of 4
	unsigned int i, j = 0;
	for (i = 0; i < inlen; i += 4) {
		unsigned char sextet[4];
		for (int k = 0; k < 4; ++k) {
			if (in[i + k] == BASE64_PAD) {
				// padding only at the end: in the last group, position 3 and 4
				if (i + 4 != inlen || k < 2) return 0;
				sextet[k] = 0;
			} else {
				unsigned char v = base64de[(unsigned char)in[i + k]];
				if (v == 255) return 0; // invalid character
				sextet[k] = v;
			}
		}
		if (in[i + 2] == BASE64_PAD && in[i + 3] != BASE64_PAD) return 0; // "x=" followed by data
		out[j++] = (sextet[0] << 2) | (sextet[1] >> 4);
		if (in[i + 2] != BASE64_PAD) {
			out[j++] = ((sextet[1] & 0xF) << 4) | (sextet[2] >> 2);
		}
		if (in[i + 3] != BASE64_PAD) {
			out[j++] = ((sextet[2] & 0x3) << 6) | sextet[3];
		}
	}
	return j;
}

//@todo protect against using Vault itself, always make instance, need name

char* ctr_internal_vault_name(ctr_object* myself) {
	return ctr_heap_allocate_cstring(
		ctr_internal_cast2string(
			ctr_internal_object_property(
				myself,
				"name",
				NULL
			)
		)
	);
}

ctr_object* ctr_vault_new_set(ctr_object* myself, ctr_argument* argumentList) {
	/* cast first: the cast can run code (GC) that freed the new, unprotected instance */
	ctr_object* name = ctr_internal_copy2string(argumentList->object);
	ctr_object* inst = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);
	ctr_internal_object_property(
		inst,
		"name",
		name
	);
	inst->link = myself;
	return inst;
}

ctr_object* ctr_vault_new(ctr_object* myself, ctr_argument* argumentList) {
	ctr_argument a;
	a.object = ctr_build_string_from_cstring("default");
	a.next = NULL;
	return ctr_vault_new_set(myself, &a);
}

ctr_object* ctr_vault_name(ctr_object* myself, ctr_argument* argumentList) {
	return ctr_internal_object_property(
		myself,
		"name",
		NULL
	);
}

int ctr_vault_internal_derive_key(unsigned char* password, uint8_t* hash, uint8_t* salt) {
	crypto_argon2_config config = {
		.algorithm = CRYPTO_ARGON2_ID, //Argon2id
		.nb_blocks = 100000, //100 megabytes
		.nb_passes = 3, //3 iterations
		.nb_lanes  = 1 //Single-threaded
	};
	//password MUST be UTF-8 text without NUL bytes
	crypto_argon2_inputs inputs = {
		.pass      = password,
		.salt      = salt,
		.pass_size = strlen((char*)password),
		.salt_size = 16
	};
	crypto_argon2_extras extras = {0}; // Extra parameters unused
	void *work_area = malloc((size_t)config.nb_blocks * 1024);
	if (work_area == NULL) {
		crypto_wipe(password, strlen((char*)password));
		return -1;
	} else {
		crypto_argon2(hash, 32, work_area,
					  config, inputs, extras);
		crypto_wipe(password, strlen((char*)password));
		free(work_area);
	}
	return 0;
}

/* by design: NUL bytes are not a valid part of a string and are filtered
 * (ctr_heap_allocate_cstring), so in encrypt:key:, sign:with:,
 * check:signature:with: and hash:type: messages that differ only in NUL bytes
 * get the same result, and encrypt drops them (decrypt therefore never
 * returns them either) */
// This function is not Endiann-safe.
/**
 * @def
 * [ Vault ] encrypt: [ String ] key: [ String ]
 *
 * @test565
 */
ctr_object* ctr_vault_encrypt(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* result;
	char*    in;
	char*    out;
	char*    out64;
	uint8_t key[32];
	uint8_t salt[16];
	uint8_t mac[16];
	uint8_t nonce[24];
	uint8_t* password;
	uint8_t* encrypted;
	password = (unsigned char*) ctr_heap_allocate_cstring( ctr_internal_cast2string(argumentList->next->object) );
	in = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	int len = strlen(in);
	if (len < 1) {
		ctr_error(CTR_SRV_ERR_EMPTY_MESSAGE_STRING, 0);
		ctr_heap_free(in);
		ctr_heap_free(password);
		return myself;
	}
	if (strlen((char*)password) < 1) {
		ctr_error(CTR_SRV_ERR_EMPTY_PASSWORD_STRING, 0);
		ctr_heap_free(in);
		ctr_heap_free(password);
		return myself;
	}
	int outlen = len + 16 + 16 + 24 + sizeof(uint32_t);
	int outlen64 = BASE64_ENCODE_OUT_SIZE(outlen);
	if (random_buf(salt, 16) == -1 || random_buf(nonce, 24) == -1) {
		ctr_error(CTR_SRV_ERR_UNABLE_GENERATE_SECURE_RANDOM,0);
		ctr_heap_free(in);
		ctr_heap_free(password);
		return myself;
	}
	encrypted = ctr_heap_allocate(len);
	if (ctr_vault_internal_derive_key(password, key, salt)==-1) {
		ctr_error(CTR_SRV_ERR_UNABLE_DERIVE_KEY_DOT, 0);
		result = CtrStdNil;
		goto clean;
	}
	crypto_aead_lock((unsigned char*)encrypted, mac, key, nonce, NULL, 0, (unsigned char*)in, len);
	out = ctr_heap_allocate( outlen );
	memcpy(out, salt, 16);
	memcpy(out + 16, nonce, 24);
	memcpy(out + 16 + 24, mac, 16);
	memcpy(out + 16 + 24 + 16, &len, sizeof(uint32_t));
	memcpy(out + 16 + 24 + 16 + sizeof(uint32_t), encrypted, len);
	crypto_wipe(key, 32);
	out64 = ctr_heap_allocate(outlen64);
	unsigned int bytes_encoded = base64_encode((unsigned char*)out, outlen, out64);
	if (bytes_encoded == 0) {
		// should not be possible but then again, better safe then sorry
		ctr_error(CTR_SRV_ERR_INVALID_BASE64_ENCODING_INTERNAL, 0);
		result = CtrStdNil;
	} else {
		result = ctr_build_string_from_cstring(out64);
	}
	ctr_heap_free(out);
	ctr_heap_free(out64);
	clean:
	/* wipe the key and the plain text on every path */
	crypto_wipe(key, 32);
	crypto_wipe((unsigned char*)in, len);
	ctr_heap_free(in);
	ctr_heap_free(encrypted);
	crypto_wipe(password, strlen((char*)password));
	ctr_heap_free(password);
	return result;
}

/**
 * @def
 * [ Vault ] decrypt: [ String ] key: [ String ]
 *
 * @test565
 */
ctr_object* ctr_vault_decrypt(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* result;
	char* password;
	char* in64;
	char* in;
	char* out;
	char* message;
	int inlen64;
	int inlen;
	int outlen;
	int mlen;
	uint8_t key[32];
	uint8_t salt[16];
	uint8_t mac[16];
	uint8_t nonce[24];
	/* copy each argument right after its cast: the next cast can run code (GC)
	 * that freed an unprotected object of an earlier native cast */
	password = ctr_heap_allocate_cstring( ctr_internal_cast2string(argumentList->next->object) );
	in64 = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	inlen64 = strlen(in64);
	if (inlen64 < 1) {
		ctr_error(CTR_SRV_ERR_EMPTY_MESSAGE_STRING, 0);
		ctr_heap_free(password);
		ctr_heap_free(in64);
		return myself;
	}
	if (strlen(password) < 1) {
		ctr_error(CTR_SRV_ERR_EMPTY_PASSWORD_STRING, 0);
		ctr_heap_free(password);
		ctr_heap_free(in64);
		return myself;
	}
	inlen = BASE64_DECODE_OUT_SIZE(inlen64);
	if (inlen < (16 + 24 + 16 + sizeof(uint32_t))) {
		ctr_error(CTR_SRV_ERR_ENCRYPTED_MESSAGE_TOO_SHORT, 0);
		ctr_heap_free(in64);
		crypto_wipe((unsigned char*)password, strlen(password));
		ctr_heap_free(password);
		return CtrStdNil;
	}
	in = ctr_heap_allocate(inlen);
	unsigned int bytes_decoded = base64_decode(in64, inlen64, (unsigned char*)in);
	if (bytes_decoded == 0) {
		ctr_error(CTR_SRV_ERR_INVALID_BASE64_INPUT, 0);
		ctr_heap_free(in);
		ctr_heap_free(in64);
		crypto_wipe((unsigned char*)password, strlen(password));
		ctr_heap_free(password);
		return CtrStdNil;
	}
	inlen = bytes_decoded;
	outlen = inlen - 24 - 16 - 16 - sizeof(uint32_t);
	memcpy(salt, in, 16);
	memcpy(nonce, in+16, 24);
	memcpy(mac, in+16+24, 16);
	memcpy(&mlen, in+16+24+16, sizeof(uint32_t));
	if (mlen < 0 || (size_t)mlen != outlen) {
		ctr_error(CTR_SRV_ERR_INVALID_ENCRYPTED_MESSAGE_LENGTH, 0);
		ctr_heap_free(in);
		ctr_heap_free(in64);
		crypto_wipe((unsigned char*)password, strlen(password));
		ctr_heap_free(password);
		return CtrStdNil;
	}
	message = ctr_heap_allocate((int)mlen);
	memcpy(message, in+16+24+16+sizeof(uint32_t), (size_t)mlen);
	if (ctr_vault_internal_derive_key((unsigned char*)password, key, salt)==-1) {
		ctr_error(CTR_SRV_ERR_UNABLE_DERIVE_KEY_DOT, 0);
		crypto_wipe(message, mlen);
		result = CtrStdNil;
		goto clean;
	}
	out = ctr_heap_allocate((int)mlen + 1);
	out[(int)mlen] = '\0';
	if (crypto_aead_unlock((unsigned char*)out, mac, key, nonce, NULL, 0, (unsigned char*) message, (int)mlen)) {
		ctr_error(CTR_SRV_ERR_UNABLE_DECRYPT_STRING_INVALID, 0);
		ctr_heap_free(out);
		result = CtrStdNil;
		goto clean;
	}
	crypto_wipe(key, 32);
	result = ctr_build_string_from_cstring((char*)out);
	crypto_wipe(out, mlen);
	ctr_heap_free(out);
	clean:
	crypto_wipe(key, 32); /* also on the failure paths */
	ctr_heap_free(in64);
	ctr_heap_free(in);
	crypto_wipe((unsigned char*)password, strlen(password)); // cast away unsignedness for strlen
	ctr_heap_free(password);
	crypto_wipe(message, mlen);
	ctr_heap_free(message);
	return result;
}

/**
 * @def
 * [ Vault ] password-hash: [ String ]
 *
 * @test669
 */
ctr_object* ctr_server_vault_password_hash(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* result = CtrStdNil;
	uint8_t hash[32];
	uint8_t salt[16];
	uint8_t* password;
	char* out64 = NULL;
	password = (unsigned char*) ctr_heap_allocate_cstring( ctr_internal_cast2string(argumentList->object) );
	if (strlen((char*)password) < 1) {
		ctr_error(CTR_SRV_ERR_EMPTY_PASSWORD_STRING, 0);
		goto cleanup;
	}
	if (random_buf(salt, 16) == -1) {
		ctr_error(CTR_SRV_ERR_UNABLE_GENERATE_SECURE_RANDOM,0);
		goto cleanup;
	}
	if (ctr_vault_internal_derive_key(password, hash, salt)==-1) {
		ctr_error(CTR_SRV_ERR_UNABLE_HASH_PASSWORD, 0);
		goto cleanup;
	}
	uint8_t buf[48];
	memcpy(buf, hash, 32);
	memcpy(buf+32, salt, 16);
	size_t outlen64 = BASE64_ENCODE_OUT_SIZE(48);
	out64 = ctr_heap_allocate(outlen64 + 7 + 1);
	unsigned int bytes_encoded;
	bytes_encoded = base64_encode((unsigned char*)buf, 48, out64+7);
	if (bytes_encoded == 0) {
		ctr_error(CTR_SRV_ERR_BASE64_ENCODING_FAILED, 0);
		goto cleanup;
	}
	out64[outlen64+7] = 0;
	memcpy(out64, SERVER_VAULT_CRYPTO_ID_20262, 7); //prefix
	result = ctr_build_string_from_cstring(out64);
	cleanup:
		if (out64) ctr_heap_free(out64);
		crypto_wipe((unsigned char*)password, strlen((char*)password));
		ctr_heap_free(password);
	
	return result;
}

/**
 * @def
 * [ Vault ] password-hash: [ String ] verify: [ String ]
 *
 * @test669
 */
ctr_object* ctr_server_vault_password_verify(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* result = CtrStdBoolFalse;
	uint8_t* salt;
	uint8_t* hash;
	uint8_t  hash2[32];
	uint8_t* phash64;
	ctr_object* hashObject = ctr_internal_cast2string(argumentList->object);
	char* pxphash64 = ctr_heap_allocate_cstring(hashObject);
	char* verify = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->next->object));
	uint8_t* phash = ctr_heap_allocate(48);
	/* strlen of the copy: the cast of the second argument can run code (GC)
	 * that freed hashObject (an unprotected object of a native cast) */
	if (strlen(pxphash64) < 7 || BASE64_DECODE_OUT_SIZE(strlen(pxphash64) - 7) > BASE64_DECODE_OUT_SIZE(BASE64_ENCODE_OUT_SIZE(48))) goto cleanup;
	if (strncmp(pxphash64,SERVER_VAULT_CRYPTO_ID_20262,7)!=0){
		ctr_error(CTR_SRV_ERR_UNKNOWN_PASSWORD_TYPE, 0);
		goto cleanup;
	}
	phash64 = (uint8_t*) pxphash64 + 7;
	if (base64_decode((char*)phash64, strlen((char*)phash64), (unsigned char*)phash)!=48) {
		ctr_error(CTR_SRV_ERR_DECODING_ERROR,0);
		goto cleanup;
	}
	hash = phash;
	salt = phash + 32;
	if (ctr_vault_internal_derive_key((unsigned char*)verify, hash2, salt)!=0) {
		ctr_error(CTR_SRV_ERR_UNABLE_DERIVE_KEY,0);
		goto cleanup;
	}
	result = ctr_build_bool( !crypto_verify32(hash, hash2) );
	cleanup:
	ctr_heap_free(pxphash64);
	crypto_wipe(verify, strlen((char*)verify));
	ctr_heap_free(verify);
	ctr_heap_free(phash);
	return result;
}

/**
 * @def
 * [ Vault ] generate-keys
 * 
 * @test700
 */
ctr_object* ctr_server_vault_pki_create(ctr_object* myself, ctr_argument* argumentList) {
	uint8_t seed[32];
	uint8_t sk  [64];
	uint8_t pk  [32];
	char* sk64;
	char* pk64;
	ctr_object* karr = CtrStdNil;
	arc4random_buf(seed, 32);
	crypto_eddsa_key_pair(sk, pk, seed);
	size_t sk64len = BASE64_ENCODE_OUT_SIZE(64);
	sk64 = ctr_heap_allocate(sk64len + 1);
	size_t pk64len = BASE64_ENCODE_OUT_SIZE(32);
	pk64 = ctr_heap_allocate(pk64len + 1);
	if (base64_encode((unsigned char*)sk, 64, sk64)!=sk64len-1 ||
	base64_encode((unsigned char*)pk, 32, pk64)!=pk64len-1) {
		ctr_error(CTR_SRV_ERR_BASE64_ENCODING_FAILED, 0);
		goto cleanup;
	}
	ctr_argument a;
	a.object = CtrStdNil;
	a.next = NULL;
	karr = ctr_array_new(CtrStdArray, &a);
	ctr_object* sko = ctr_build_string_from_cstring(sk64);
	a.object = sko;
	ctr_array_push(karr,&a);
	ctr_object* pko = ctr_build_string_from_cstring(pk64);
	a.object = pko;
	ctr_array_push(karr,&a);
	cleanup:
		crypto_wipe(sk,64);
		crypto_wipe(pk,32);
		crypto_wipe(sk64,sk64len);
		crypto_wipe(pk64,pk64len);
		ctr_heap_free(sk64);
		ctr_heap_free(pk64);
	return karr;
}

/**
 * @def
 * [ Vault ] sign: [ String ] with: [ String ]
 * 
 * @test701
 */
ctr_object* ctr_server_vault_pki_sign(ctr_object* myself, ctr_argument* argumentList) {
	uint8_t       signature[64];
	char* sig64 = NULL;
	ctr_object* sig = CtrStdNil;
	ctr_object* signKey;
	signKey = ctr_internal_cast2string(argumentList->next->object);
	char* sk64  = ctr_heap_allocate_cstring(signKey);
	uint8_t* msg = (uint8_t*) ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	/* 66, not 64: the length check above allows input that decodes to 66
	 * bytes, and base64_decode writes them before the result is checked */
	uint8_t sk[66];
	/* strlen of the copy: the cast of the message can run code (GC) that freed
	 * signKey (an unprotected object of a native cast) */
	if (BASE64_DECODE_OUT_SIZE(strlen(sk64)) > BASE64_DECODE_OUT_SIZE(BASE64_ENCODE_OUT_SIZE(64))) {
		 goto cleanup;
	}
	if (base64_decode(sk64, strlen(sk64), sk)!=64) {
		ctr_error(CTR_SRV_ERR_BASE64_DECODING_FAILED, 0);
		goto cleanup;
	}
	crypto_eddsa_sign(signature, sk, msg, strlen((char*)msg));
	size_t sig64len = BASE64_ENCODE_OUT_SIZE(64);
	sig64 = ctr_heap_allocate(sig64len + 1);
	if (base64_encode(signature, 64, sig64)!=sig64len-1) {
		ctr_error(CTR_SRV_ERR_BASE64_ENCODING_FAILED, 0);
		goto cleanup;
	}
	sig = ctr_build_string_from_cstring(sig64);
	cleanup:
		crypto_wipe(sk, sizeof(sk));
		ctr_heap_free(sk64);
		ctr_heap_free(msg);
		if (sig64) ctr_heap_free(sig64);
	return sig;
}

/**
 * @def
 * [ Vault ] check: [ String ] signature: [ String ] with: [ String ]
 * 
 * @test671
 */
ctr_object* ctr_server_vault_pki_check(ctr_object* myself, ctr_argument* argumentList) {
	ctr_object* check = CtrStdBoolFalse;
	/* copy each argument right after its cast: the next cast can run code (GC)
	 * that freed an unprotected object of an earlier native cast */
	char* sig64 = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->next->object));
	char* pk64  = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->next->next->object));
	char* msg   = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	/* 33 and 66, not 32 and 64: the length check below allows input that decodes
	 * to these sizes, and base64_decode writes them before the result is checked */
	uint8_t pk[33];
	uint8_t signature[66];
	if ( BASE64_DECODE_OUT_SIZE(strlen(pk64)) > BASE64_DECODE_OUT_SIZE(BASE64_ENCODE_OUT_SIZE(32)) ||  BASE64_DECODE_OUT_SIZE(strlen(sig64)) > BASE64_DECODE_OUT_SIZE(BASE64_ENCODE_OUT_SIZE(64))) goto cleanup;
	if (base64_decode(pk64, strlen(pk64), pk)!=32) {
		ctr_error(CTR_SRV_ERR_BASE64_DECODING_FAILED, 0);
		goto cleanup;
	}
	if (base64_decode(sig64, strlen(sig64), signature)!=64) {
		ctr_error(CTR_SRV_ERR_BASE64_DECODING_FAILED, 0);
		goto cleanup;
	}
	check = ctr_build_bool(
		!crypto_eddsa_check(signature, pk, (uint8_t*)msg, strlen(msg))
	);
	cleanup:
		ctr_heap_free(msg);
		ctr_heap_free(pk64);
		ctr_heap_free(sig64);

	return check;
}

/**
 * @def
 * [ Vault ] hash: [ String ] type: [ String ]
 *
 * @test670
 */
ctr_object* ctr_server_vault_hash(ctr_object* myself, ctr_argument* argumentList) {
	uint8_t hash[64];
	size_t hash64len;
	ctr_object* result = CtrStdNil;
	char* message  = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->object));
	char* hashtype = ctr_heap_allocate_cstring(ctr_internal_cast2string(argumentList->next->object));
	char* hash64   = NULL;
	if (strcmp("blake2b", hashtype)!=0) {
		ctr_error(CTR_SRV_ERR_UNSUPPORTED_HASH_TYPE_BLAKE2B, 0);
		goto cleanup;
	}
	crypto_blake2b(hash, 64, (uint8_t*)message, strlen(message));
	hash64len = BASE64_ENCODE_OUT_SIZE(64);
	hash64 = ctr_heap_allocate(hash64len + 1);
	if (base64_encode(hash, 64, hash64)!=hash64len-1) {
		ctr_error(CTR_SRV_ERR_BASE64_ENCODING_FAILED, 0);
		goto cleanup;
	}
	result = ctr_build_string_from_cstring(hash64);
	cleanup:
		if (hash64) ctr_heap_free(hash64);
		ctr_heap_free(hashtype);
		ctr_heap_free(message);
	return result;
}

/*
 * cryptographically secure random token
 */
ctr_object* ctr_server_vault_token_set(ctr_object* myself, ctr_argument* argumentList) {
	int length = ctr_tonum(argumentList->object);
	if (length < 20 || length > 400) {
		ctr_error(CTR_SRV_ERR_TOKEN_LENGTH_MUST_BETWEEN,0);
		return CtrStdNil;
	}
	size_t rnd_len = length + (length / 4) + 1;
	uint8_t* rnd = ctr_heap_allocate(rnd_len);
	char* out = ctr_heap_allocate(length + 1);
	if (random_buf(rnd, rnd_len) != 0) {
		ctr_error(CTR_SRV_ERR_UNABLE_GENERATE_RANDOM_TOKEN, 0);
		ctr_heap_free(rnd);
		ctr_heap_free(out);
		return CtrStdNil;
	}
	size_t out_i = 0;
	size_t rnd_i = 0;
	while (out_i < length) {
		if (rnd_i >= rnd_len) {
			if (random_buf(rnd, rnd_len) != 0) { // extremely unlikely, but refill if needed
				ctr_error(CTR_SRV_ERR_UNABLE_GENERATE_RANDOM_TOKEN, 0);
				ctr_heap_free(rnd);
				ctr_heap_free(out);
				return CtrStdNil;
			}
			rnd_i = 0;
		}
		uint8_t v = rnd[rnd_i++];
		if (v >= 248)  continue; // avoid modulo bias (256 % 62 = 8)
		out[out_i++] = SERVER_VAULT_TOKENCHARS[v % SERVER_VAULT_TOKENCHARS_NUM];
	}
	out[length] = '\0';
	ctr_object* answer = ctr_build_string_from_cstring(out);
	ctr_heap_free(rnd);
	ctr_heap_free(out);
	return answer;
}

/**
 * @def
 * [ File ] checksum
 *
 * @test683 
 */
ctr_object* ctr_file_checksum(ctr_object* myself, ctr_argument* argumentList) {
	/* find_property gives NULL when missing (like on the File prototype) */
	ctr_object* path = ctr_internal_string_property(myself, "path");
	uint8_t hash[32];
	if (path == NULL) return CtrStdNil;
	char* pathstr = ctr_heap_allocate_cstring( path );
	FILE* f = fopen(pathstr, "rb");
	int error_code = errno;
	ctr_heap_free( pathstr );
	if (!f) {
		ctr_error( CTR_ERR_OPEN, error_code );
		return CtrStdNil;
	}
	crypto_blake2b_ctx ctx;
	crypto_blake2b_init(&ctx, 32); // 32 bytes = 256-bit fingerprint
	uint8_t buf[4096];
	size_t n;
	while ((n = fread(buf, 1, sizeof(buf), f)) > 0) {
		crypto_blake2b_update(&ctx, buf, n);
	}
	if (ferror(f)) {
		error_code = errno;
		fclose(f);
		ctr_error( CTR_ERR_OPEN, error_code );
		return CtrStdNil;
	}
	fclose(f);
	crypto_blake2b_final(&ctx, (uint8_t*) &hash);
	size_t hash64len = BASE64_ENCODE_OUT_SIZE(32);
	char* hash64 = ctr_heap_allocate(hash64len + 1);
	if (base64_encode(hash, 32, hash64)!=hash64len-1) {
		ctr_heap_free(hash64);
		ctr_error(CTR_SRV_ERR_BASE64_ENCODING_FAILED, 0);
		return CtrStdNil;
	}
	ctr_object* result = ctr_build_string_from_cstring(hash64);
	ctr_heap_free(hash64);
	return result;
}

ctr_object* vaultObject;
void begin_vault() {
	vaultObject = ctr_vault_new(CtrStdObject, NULL);
	vaultObject->link = CtrStdObject;
	ctr_internal_create_func(vaultObject, CTR_STRINGOBJ( CTR_DICT_NEW ), &ctr_vault_new );
	ctr_internal_create_func(vaultObject, CTR_STRINGOBJ( CTR_DICT_NEW_SET ), &ctr_vault_new_set );
	ctr_internal_create_func(vaultObject, CTR_STRINGOBJ( CTR_DICT_NAME ), &ctr_vault_name );
	ctr_internal_create_func(vaultObject, CTR_STRINGOBJ( CTR_DICT_ENCRYPT_KEY_SET ), &ctr_vault_encrypt );
	ctr_internal_create_func(vaultObject, CTR_STRINGOBJ( CTR_DICT_DECRYPT_KEY_SET ), &ctr_vault_decrypt );
	ctr_internal_create_func(vaultObject, CTR_STRINGOBJ( CTR_DICT_TOKEN_SET ), &ctr_server_vault_token_set );
	ctr_internal_create_func(vaultObject, CTR_STRINGOBJ( CTR_DICT_PASSWORD_HASH_SET ), &ctr_server_vault_password_hash );
	ctr_internal_create_func(vaultObject, CTR_STRINGOBJ( CTR_DICT_PASSWORD_HASH_VERIFY_SET ), &ctr_server_vault_password_verify );
	ctr_internal_create_func(vaultObject, CTR_STRINGOBJ( CTR_DICT_EDKEYS ), &ctr_server_vault_pki_create );
	ctr_internal_create_func(vaultObject, CTR_STRINGOBJ( CTR_DICT_SIGN_WITH_SET ), &ctr_server_vault_pki_sign );
	ctr_internal_create_func(vaultObject, CTR_STRINGOBJ( CTR_DICT_CHECK_SIGNATURE_SET ), &ctr_server_vault_pki_check );
	ctr_internal_create_func(vaultObject, CTR_STRINGOBJ( CTR_DICT_HASH_TYPE_SET ), &ctr_server_vault_hash );
	ctr_internal_object_add_property(CtrStdWorld, CTR_STRINGOBJ( CTR_DICT_VAULT_OBJECT ), vaultObject, CTR_CATEGORY_PUBLIC_PROPERTY);
	ctr_internal_create_func(CtrStdFile, CTR_STRINGOBJ( CTR_DICT_CHECKSUM ), &ctr_file_checksum );
}
