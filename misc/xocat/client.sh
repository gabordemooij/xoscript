#!/bin/sh
# Starts an xocat client, see xocat.txt
# usage: sh client.sh [host name]
set -eu
DIR=$(cd "$(dirname "$0")" && pwd)
HOST=${1:-localhost}
fail() { echo "client.sh: $*" >&2; exit 1; }
XOCAT=$DIR/xocat
[ -x "$XOCAT" ] || XOCAT=$(command -v xocat) || fail "no xocat: build it first (make)"
XOCAT_CA=$DIR/certs/$HOST.pem
[ "$HOST" = localhost ] && XOCAT_CA=$DIR/demo/cert.pem
[ -f "$XOCAT_CA" ] || fail "no $XOCAT_CA: start server.sh first or copy this file from the server"
XOCAT_PORT=${XOCAT_PORT:-4433}
export XOCAT_CA XOCAT_PORT
exec "$XOCAT" client "$HOST"
