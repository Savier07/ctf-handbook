/* LEVEL 3 — GOT overwrite.
 * Goal: overwrite printf@got jadi alamat win() -> printf berikutnya manggil win().
 * Compile: gcc -fno-stack-protector -no-pie -z norelro -o level3 level3_got.c
 * Konsep: sama kayak level 1 (arbitrary write) TAPI target-nya entry GOT.
 *   -no-pie  -> alamat win() statis (gak perlu leak)
 *   -z norelro -> GOT writable
 * Trik: prompt pakai write() (bukan printf) biar cuma printf(buf) yang kena.
 */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void win() {
    puts("\n[+] win() kepanggil! shell:");
    system("/bin/sh");
    exit(0);
}

int main() {
    char buf[200];
    setvbuf(stdout, 0, 2, 0);
    puts("== LEVEL 3 : overwrite printf@got -> win() ==");
    while (1) {
        write(1, "> ", 2);           /* prompt via write, bukan printf */
        if (!fgets(buf, sizeof buf, stdin)) break;
        printf(buf);                 /* <-- BUG & juga trigger (call ke-2 jadi win) */
    }
    return 0;
}
