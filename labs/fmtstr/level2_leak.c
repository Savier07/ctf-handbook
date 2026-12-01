/* LEVEL 2 — Leak (bocorin data dari stack).
 * Goal: bocorin isi `secret` yang ada di stack (ada flag di dalamnya).
 * Compile: gcc -fno-stack-protector -no-pie -o level2 level2_leak.c
 * Konsep: %p buat dump slot stack, lalu rangkai bytes -> ketemu teks flag.
 */
#include <stdio.h>
#include <string.h>

int main() {
    char buf[128];
    char secret[] = "flag{l34k_th3_st4ck_w1th_p3rc3nt_p}";
    setvbuf(stdout, 0, 2, 0);
    puts("== LEVEL 2 : bocorin 'secret' dari stack ==");
    (void)secret;                    /* ada di stack, bocorin pakai %p */
    while (1) {
        printf("> ");
        if (!fgets(buf, sizeof buf, stdin)) break;
        printf(buf);                 /* <-- BUG */
        putchar('\n');
    }
    return 0;
}
