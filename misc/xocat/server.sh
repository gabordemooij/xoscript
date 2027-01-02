#!/bin/sh
# Starts an xocat server, see xocat.txt
# usage: sh server.sh [program.xo] [host name]
set -eu
umask 077
DIR=$(cd "$(dirname "$0")" && pwd)
PROGRAM=${1:-$DIR/download.xo}
HOST=${2:-localhost}
fail() { echo "server.sh: $*" >&2; exit 1; }
case "$HOST" in ''|-*|.*|*[!a-zA-Z0-9.-]*) fail "invalid host name: $HOST" ;; esac
[ -f "$PROGRAM" ] || fail "no such file: $PROGRAM"
PROGRAM=$(cd "$(dirname "$PROGRAM")" && pwd)/$(basename "$PROGRAM")
OS=$(uname)
[ "$OS" = SunOS ] && OS=OpenIndiana
# xo finds its plugins in mods/ of the current directory
XO_DIR=${XO_DIR:-$DIR/../../build/$OS/bin}
[ -x "$XO_DIR/xo" ] || fail "no xo in $XO_DIR: build it first or set XO_DIR"
XOCAT=$DIR/xocat
[ -x "$XOCAT" ] || XOCAT=$(command -v xocat) || fail "no xocat: build it first (make)"

CERT=$DIR/certs/$HOST.pem
KEY=$DIR/certs/$HOST.key
# localhost: the demo certificate, everybody has its key
if [ "$HOST" = localhost ]; then CERT=$DIR/demo/cert.pem; KEY=$DIR/demo/key.pem; fi
if [ ! -f "$CERT" ] && [ ! -f "$KEY" ]; then
	mkdir -p "$DIR/certs"
	# 2900000 days: valid until after the year 9900, 9999 is the last year a
	# certificate can have
	openssl req -x509 -newkey ec -pkeyopt ec_paramgen_curve:prime256v1 -nodes -days 2900000 -subj "/CN=$HOST" \
		-addext "subjectAltName=DNS:$HOST" -keyout "$KEY" -out "$CERT" 2>/dev/null ||
		fail "openssl cannot make the certificate"
	chmod 644 "$CERT"
	echo "New certificate: $CERT"
fi

XOCAT_PORT=${XOCAT_PORT:-4433}
XOCAT_CERT=$CERT
XOCAT_KEY=$KEY
export XOCAT_PORT XOCAT_CERT XOCAT_KEY
# localhost: do not listen on the network
if [ "$HOST" = localhost ]; then XOCAT_BIND=127.0.0.1; export XOCAT_BIND; fi
cd "$XO_DIR"
echo "Server on port $XOCAT_PORT for $HOST: $PROGRAM (Ctrl-C stops it)"
exec "$XOCAT" server ./xo "$PROGRAM"
