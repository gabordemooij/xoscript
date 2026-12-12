# works with GNU make and BSD make; needs libtls of LibreSSL (4.4 or newer,
# for the X25519MLKEM768 key exchange)
#
#   make                      xocat, dynamically linked against the LibreSSL
#                             in LIBRESSL (OpenBSD: LIBRESSL=/usr)
#   make windows              winxocat.exe, statically linked against a
#                             LibreSSL built with mingw-w64 in LIBRESSL_WIN
#
# Building LibreSSL (libressl-x.y.z.tar.gz from ftp.openbsd.org):
#   ./configure --prefix=/opt/libressl && make install
#   ./configure --host=x86_64-w64-mingw32 --prefix=/opt/libressl-win \
#       --disable-shared && make install
CC ?= cc
CFLAGS ?= -O2 -Wall
LIBRESSL ?= /opt/libressl
LIBS ?= -lpthread
WINCC ?= x86_64-w64-mingw32-gcc
LIBRESSL_WIN ?= /opt/libressl-win

xocat: xocat.c
	$(CC) $(CFLAGS) -I$(LIBRESSL)/include -o xocat xocat.c -L$(LIBRESSL)/lib -Wl,-rpath,$(LIBRESSL)/lib \
		-ltls -lssl -lcrypto $(LIBS)

# Windows client winxocat.c (cross compiled with mingw-w64, e.g. apt install mingw-w64)
windows: winxocat.c
	$(WINCC) $(CFLAGS) -I$(LIBRESSL_WIN)/include -o winxocat.exe winxocat.c -static \
		$(LIBRESSL_WIN)/lib/libtls.a $(LIBRESSL_WIN)/lib/libssl.a $(LIBRESSL_WIN)/lib/libcrypto.a \
		-lws2_32 -lbcrypt

clean:
	rm -f xocat winxocat.exe
