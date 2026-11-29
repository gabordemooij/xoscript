#!/bin/sh
set -eu
umask 077
DAYS=7305
DOMAIN=
CA_DIR=./ca
OUT_DIR=
usage() {
    echo "Usage: $0 -d domain [-c ca-directory] [-o output-directory]"
    exit 1
}
while getopts "d:c:o:" opt; do
    case "$opt" in
        d) DOMAIN=$OPTARG ;;
        c) CA_DIR=$OPTARG ;;
        o) OUT_DIR=$OPTARG ;;
        *) usage ;;
    esac
done
[ -n "$DOMAIN" ] || usage
# Validate DNS name to prevent config-file injection.
case "$DOMAIN" in
    *[!a-zA-Z0-9.*-]* | .* | *..* | *.) 
        echo "Invalid domain: $DOMAIN" >&2
        exit 1
        ;;
esac
OUT_DIR=${OUT_DIR:-"./$DOMAIN"}
command -v openssl >/dev/null 2>&1 || {
    echo "OpenSSL/LibreSSL not found." >&2
    exit 1
}
mkdir -p "$CA_DIR" "$OUT_DIR"
CA_KEY="$CA_DIR/ca.key"
CA_CERT="$CA_DIR/ca.crt"
KEY="$OUT_DIR/server.key"
CSR="$OUT_DIR/server.csr"
CERT="$OUT_DIR/server.crt"
EXT="$OUT_DIR/server.ext"
CHAIN="$OUT_DIR/fullchain.pem"
# Check existing CA.
if [ -f "$CA_KEY" ] && [ -f "$CA_CERT" ]; then
    echo "Using existing CA: $CA_DIR"
elif [ -f "$CA_KEY" ] || [ -f "$CA_CERT" ]; then
    echo "Incomplete CA: both ca.key and ca.crt are required." >&2
    exit 1
else
    echo "Generating new Ed25519 CA..."
    openssl genpkey \
        -algorithm ED25519 \
        -out "$CA_KEY"
    openssl req -new -x509 \
        -key "$CA_KEY" \
        -out "$CA_CERT" \
        -days "$DAYS" \
        -subj "/CN=Private Web CA" \
        -addext "basicConstraints=critical,CA:TRUE" \
        -addext "keyUsage=critical,keyCertSign,cRLSign" \
        -addext "subjectKeyIdentifier=hash"
    echo "CA created."
fi
# Generate website private key.
echo "Generating website private key..."
openssl genpkey \
    -algorithm ED25519 \
    -out "$KEY"
# Generate certificate signing request.
openssl req -new \
    -key "$KEY" \
    -out "$CSR" \
    -subj "/CN=$DOMAIN"
# Website certificate extensions.
cat > "$EXT" <<EOF
[server_cert]
basicConstraints=critical,CA:FALSE
keyUsage=critical,digitalSignature
extendedKeyUsage=serverAuth
subjectAltName=DNS:$DOMAIN
subjectKeyIdentifier=hash
authorityKeyIdentifier=keyid,issuer
EOF
# Sign website certificate with CA.
echo "Signing certificate for $DOMAIN..."
openssl x509 -req \
    -in "$CSR" \
    -CA "$CA_CERT" \
    -CAkey "$CA_KEY" \
    -CAcreateserial \
    -out "$CERT" \
    -days "$DAYS" \
    -extfile "$EXT" \
    -extensions server_cert
# Create certificate chain.
cat "$CERT" "$CA_CERT" > "$CHAIN"
# Verify certificate chain.
openssl verify -CAfile "$CA_CERT" "$CERT"
rm -f "$CSR" "$EXT" # Remove temporary files.
cp "$CERT" "$OUT_DIR/server.pem" # Create additional PEM files.
cp "$KEY" "$OUT_DIR/server-key.pem"
