setup3() {
	i=$1
	CITRINE_MEMORY_PROFILE=1 \
	./xo${ISO} ../../../tests/${SUBFOLDER}t-$i.ctr 1>/tmp/rs 2>/tmp/err
}
