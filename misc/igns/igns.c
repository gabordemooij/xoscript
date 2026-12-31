/*
 * IGNS, the inter galactic number system: numbers of other number systems in
 * XOScript. A demo of the IGNS hook in src/lexer.c, which includes this file.
 *
 * ctr_igns_number() looks at ctr_code. If a number starts there it moves
 * ctr_code behind it, puts the number in ctr_clex_buffer as ordinary decimal
 * text, its length in ctr_clex_tokvlen, and answers 1. Otherwise it changes
 * nothing and answers 0.
 */

/* number systems with a digit for 0 to base - 1, in this order in Unicode */
static const struct { uint32_t zero; int base; } ctr_igns_digits[] = {
	{ 0x0660, 10 },  /* Arabic */
	{ 0x06F0, 10 },  /* Persian, Urdu */
	{ 0x0966, 10 },  /* Devanagari (Hindi) */
	{ 0x09E6, 10 },  /* Bengali */
	{ 0x0E50, 10 },  /* Thai */
	{ 0x1D2E0, 20 }, /* Maya */
	{ 0, 0 }
};

/* Roman numerals, also as one Unicode character */
static const struct { const char* text; int value; } ctr_igns_roman[] = {
	{ "M", 1000 }, { "CM", 900 }, { "D", 500 }, { "CD", 400 }, { "C", 100 }, { "XC", 90 },
	{ "L", 50 }, { "XL", 40 }, { "X", 10 }, { "IX", 9 }, { "V", 5 }, { "IV", 4 }, { "I", 1 },
	{ NULL, 0 }
};
static const char* ctr_igns_roman_characters[] = {
	"I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX", "X", "XI", "XII", "L", "C", "D", "M"
};

/* the character at p (UTF-8), its size in bytes in *size */
static uint32_t ctr_igns_character(const char* p, int* size) {
	int i;
	uint32_t c = (unsigned char) *p;
	*size = ctr_utf8size(*p);
	if (*size > 1) c &= 0xFF >> (*size + 1);
	for (i = 1; i < *size; i++) {
		if ((p[i] & 0xC0) != 0x80) { *size = 1; return 0; } /* no UTF-8 */
		c = (c << 6) | (p[i] & 0x3F);
	}
	return c;
}

/* the value of the digit at p in system s, -1 if it is no digit of it */
static int ctr_igns_digit(const char* p, int s, int* size) {
	uint32_t c = ctr_igns_character(p, size);
	if (c < ctr_igns_digits[s].zero || c >= ctr_igns_digits[s].zero + ctr_igns_digits[s].base) return -1;
	return (int) (c - ctr_igns_digits[s].zero);
}

/* the number is ready: n is its text, p is behind it */
static int ctr_igns_done(int negative, const char* n, char* p) {
	ctr_clex_tokvlen = snprintf(ctr_clex_buffer, ctr_clex_bflmt, "%s%s", negative ? "-" : "", n);
	if (ctr_clex_tokvlen >= (ctr_size) ctr_clex_bflmt) ctr_clex_emit_error( CTR_ERR_TOKBUFF );
	ctr_code = p;
	return 1;
}

static int ctr_igns_number(void) {
	char n[512]; /* longer than a token can be */
	char roman[64];
	char *p = ctr_code, *begin;
	int negative = (*p == '-'), s, d, size, len = 0, value = 0, i;
	double number = 0;
	if (negative) p++;
	/* digits */
	for (s = 0; ctr_igns_digits[s].base; s++) {
		if (ctr_igns_digit(p, s, &size) < 0) continue;
		if (ctr_igns_digits[s].base == 10) {
			/* digit by digit, so nothing is lost; one point (. or the Arabic one) */
			int point = 0;
			while (len < 500) {
				if ((d = ctr_igns_digit(p, s, &size)) < 0) {
					size = (strncmp(p, "\xD9\xAB", 2) == 0) ? 2 : 1;
					if (point || (size == 1 && *p != '.') || ctr_igns_digit(p + size, s, &i) < 0) break;
					point = 1;
					n[len++] = '.';
				} else n[len++] = '0' + d;
				p += size;
			}
			n[len] = 0;
		} else {
			while ((d = ctr_igns_digit(p, s, &size)) >= 0) {
				number = number * ctr_igns_digits[s].base + d;
				p += size;
			}
			if (snprintf(n, sizeof(n), "%.0f", number) >= (int) sizeof(n) || !isfinite(number)) ctr_clex_emit_error( CTR_ERR_TOKBUFF );
		}
		return ctr_igns_done(negative, n, p);
	}
	/* Roman: a whole word, in capitals, written the normal way (IV, not IIII) */
	for (begin = p; !ctr_clex_is_delimiter(p) && *p; p += size) {
		uint32_t c = ctr_igns_character(p, &size);
		if (c >= 0x2160 && c <= 0x216F) len += sprintf(n + len, "%s", ctr_igns_roman_characters[c - 0x2160]);
		else if (c < 128 && strchr("IVXLCDM", (int) c)) n[len++] = (char) c;
		else return 0;
		if (len > 20) return 0; /* the longest is MMMDCCCLXXXVIII */
	}
	if (p == begin || *p == ctr_clex_param_prefix_char) return 0; /* X: is a message */
	n[len] = 0;
	for (i = 0, begin = n; ctr_igns_roman[i].text; i++) {
		size = strlen(ctr_igns_roman[i].text);
		for (; strncmp(begin, ctr_igns_roman[i].text, size) == 0; begin += size) value += ctr_igns_roman[i].value;
	}
	/* only the normal way: write the value again and compare (IIII, IXI, VX) */
	for (i = 0, d = value, len = 0; ctr_igns_roman[i].text; i++) {
		for (; d >= ctr_igns_roman[i].value; d -= ctr_igns_roman[i].value) len += sprintf(roman + len, "%s", ctr_igns_roman[i].text);
	}
	if (value > 3999 || strcmp(n, roman) != 0) return 0;
	sprintf(n, "%d", value);
	return ctr_igns_done(negative, n, p);
}
