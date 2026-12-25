ulimit -S -c unlimited

if [ "$#" -eq 0 ]; then
    echo "Usage: example.sh <example> [Linux|OBSD|NBSD|OI] [clean] [en]"
    exit 0
fi

EXAMPLE="${1:-none}"
OS="${2:-Uname}"
CLEAN="${3:-no}"
ISO="${4:-en}"

echo "Running example: "
echo $EXAMPLE

# if no OS specified try uname
if [[ $OS = "Uname" ]]; then
	UNAME=$(uname)
	if [[ $UNAME = "Linux" ]]; then
		OS="Linux"
	elif [[ $UNAME = "OpenBSD" ]]; then
		OS="OBSD"
	elif [[ $UNAME = "NetBSD" ]]; then
		OS="NBSD"
	elif [[ $UNAME = "SunOS" ]]; then
		OS="OI"
	else
		echo "OS not supported yet."
		exit 1
	fi
fi

echo "On platform: "
echo $OS

echo "with language edition code: "
echo $ISO

echo "With build option: "
echo $CLEAN

if [[ $ISO = "nl" ]]; then
	ISOKEY=2
elif [[ $ISO = "en" ]]; then
	ISOKEY=1
elif [[ $ISO = "es" ]]; then
	ISOKEY=0
else
	ISOKEY=1
fi

server_plugin_name[0]="servidor"
server_plugin_name[1]="server"
server_plugin_name[2]="server"
echo ${server_plugin_name[$ISOKEY]}

export ISO

if [[ $OS = "Linux" ]]; then
	if [[ $CLEAN = "clean" ]]; then
		make clean
		PACKAGE="server" NAME="${server_plugin_name[$ISOKEY]}" make plugin-clean
	fi
	make
	PACKAGE="server" NAME="${server_plugin_name[$ISOKEY]}" make plugin
	cd examples/${ISO}
	rm mods
	ln -s ../../build/Linux/bin/mods mods
	ln -s ../../src/xo/${ISO} .
	ln -s ../../misc/shared/* .
	echo 'c=3' > /tmp/xo_fxt_stdin
	CITRINE_MEMORY_MODE=4 \
	REQUEST_METHOD="POST" \
	CONTENT_TYPE="application/x-www-form-urlencoded" \
	CONTENT_LENGTH=3 \
	QUERY_STRING="a=2&b=4" \
	HTTP_COOKIE="xsid=abc123" \
	../../build/Linux/bin/xo ${EXAMPLE}.xo < /tmp/xo_fxt_stdin
fi

if [[ $OS = "OBSD" ]]; then
	if [[ $CLEAN = "clean" ]]; then
		make -f makefile.obsd clean
		PACKAGE="server" NAME="${server_plugin_name[$ISOKEY]}" make -f makefile.obsd plugin-clean
	fi
	make -f makefile.obsd
	PACKAGE="server" NAME="${server_plugin_name[$ISOKEY]}" make -f makefile.obsd plugin
	cd examples/${ISO}
	rm mods
	ln -s ../../build/OpenBSD/bin/mods mods
	ln -s ../../src/xo/${ISO} .
	ln -s ../../misc/shared/* .
	printf 'c=3' > /tmp/xo_fxt_stdin
	CITRINE_MEMORY_MODE=4 \
	REQUEST_METHOD="POST" \
	CONTENT_TYPE="application/x-www-form-urlencoded" \
	CONTENT_LENGTH=3 \
	QUERY_STRING="a=2&b=4" \
	HTTP_COOKIE="xsid=abc123" \
	../../build/OpenBSD/bin/xo ${EXAMPLE}.xo < /tmp/xo_fxt_stdin
fi

if [[ $OS = "NBSD" ]]; then
	mkdir -p build/NetBSD/obj build/NetBSD/bin
	if [[ $CLEAN = "clean" ]]; then
		make -f makefile.nbsd clean
		PACKAGE="server" NAME="${server_plugin_name[$ISOKEY]}" make -f makefile.nbsd plugin-clean
	fi
	make -f makefile.nbsd
	PACKAGE="server" NAME="${server_plugin_name[$ISOKEY]}" make -f makefile.nbsd plugin
	cd examples/${ISO}
	rm mods
	ln -s ../../build/NetBSD/bin/mods mods
	ln -s ../../src/xo/${ISO} .
	ln -s ../../misc/shared/* .
	printf 'c=3' > /tmp/xo_fxt_stdin
	CITRINE_MEMORY_MODE=4 \
	REQUEST_METHOD="POST" \
	CONTENT_TYPE="application/x-www-form-urlencoded" \
	CONTENT_LENGTH=3 \
	QUERY_STRING="a=2&b=4" \
	HTTP_COOKIE="xsid=abc123" \
	../../build/NetBSD/bin/xo ${EXAMPLE}.xo < /tmp/xo_fxt_stdin
fi

if [[ $OS = "OI" ]]; then
	mkdir -p build/OpenIndiana/obj build/OpenIndiana/bin
	if [[ $CLEAN = "clean" ]]; then
		gmake -f makefile.oi clean
		PACKAGE="server" NAME="${server_plugin_name[$ISOKEY]}" gmake -f makefile.oi plugin-clean
	fi
	gmake -f makefile.oi
	PACKAGE="server" NAME="${server_plugin_name[$ISOKEY]}" gmake -f makefile.oi plugin
	cd examples/${ISO}
	rm mods
	ln -s ../../build/OpenIndiana/bin/mods mods
	ln -s ../../src/xo/${ISO} .
	ln -s ../../misc/shared/* .
	printf 'c=3' > /tmp/xo_fxt_stdin
	CITRINE_MEMORY_MODE=4 \
	REQUEST_METHOD="POST" \
	CONTENT_TYPE="application/x-www-form-urlencoded" \
	CONTENT_LENGTH=3 \
	QUERY_STRING="a=2&b=4" \
	HTTP_COOKIE="xsid=abc123" \
	../../build/OpenIndiana/bin/xo ${EXAMPLE}.xo < /tmp/xo_fxt_stdin
fi

