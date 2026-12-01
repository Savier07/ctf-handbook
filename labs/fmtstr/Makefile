CFLAGS = -fno-stack-protector -no-pie -w

all: level1 level2 level3

level1: level1_write.c
	gcc $(CFLAGS) -o $@ $<

level2: level2_leak.c
	gcc $(CFLAGS) -o $@ $<

level3: level3_got.c
	gcc $(CFLAGS) -z norelro -o $@ $<

clean:
	rm -f level1 level2 level3

.PHONY: all clean
