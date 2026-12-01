/* LEVEL 1 — Arbitrary write dasar.
 * Goal: ubah variabel global `target` jadi 0x1337 -> dapet shell.
 * Compile: gcc -fno-stack-protector -no-pie -o level1 level1_write.c
 * Konsep: cari offset argumen kita, lalu %n write pakai fmtstr_payload.
 */
#include <stdio.h>
#include <stdlib.h>

unsigned int target = 0;

int main() {
    char buf[128];
    setvbuf(stdout, 0, 2, 0);
    puts("== LEVEL 1 : ubah 'target' jadi 0x1337 ==");
    while (1) {
        printf("target = 0x%x\n> ", target);
        if (!fgets(buf, sizeof buf, stdin)) break;
        printf(buf);                 /* <-- BUG: format string */
        if (target == 0x1337) {
            puts("\n[+] WIN! target berhasil diubah. Ini shell-mu:");
            system("/bin/sh");
            break;
        }
    }
    return 0;
}
