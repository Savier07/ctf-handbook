# CTF Field Handbook

Catatan dan referensi teknik untuk dipakai offline saat lomba. Ringkas, command-first, mudah di-`Ctrl+F`.

> Isi handbook ini adalah catatan teknik sendiri, boleh dibawa saat lomba. Cek Rules of Engagement tiap kompetisi untuk aturan AI, tooling, dan scope.

## Daftar isi

| File | Isi |
|------|-----|
| [decision-trees.md](decision-trees.md) | Flowchart "kalau X → lakuin Y" per kategori + apa yang perlu di-search. Buka pertama saat ngerjain soal. |
| [methodology.md](methodology.md) | Strategi, manajemen waktu, cara baca soal, scoring, aturan AI. |
| [tools-setup.md](tools-setup.md) | Install & setup toolkit + troubleshooting. |
| [pwn.md](pwn.md) | Binary exploitation — fmtstr, ROP, ret2libc, heap, shellcode, seccomp. |
| [rev.md](rev.md) | Reverse engineering — Ghidra, gdb, angr, deobfuscation, patching. |
| [web.md](web.md) | Web — SQLi, XSS, SSTI, LFI, RCE, SSRF, XXE, deserialize, JWT, race. |
| [crypto.md](crypto.md) | Crypto — RSA, AES, XOR, hash, PRNG, ECC, lattice, encoding. |
| [forensic.md](forensic.md) | Forensics — carving, pcap, memory, stego, disk, git. |
| [osint.md](osint.md) | OSINT — reverse image, metadata, geolocation, people/username. |
| [misc.md](misc.md) | Misc — pyjail, bash jail, esolang, scripting, logic. |
| [templates/](templates/) | Exploit siap pakai (pwntools, fmtstr, ret2libc, shellcode, canary, web, crypto). |
| [wu/](wu/) | Template write-up + aturan WU. |
| [probation-tracker.md](probation-tracker.md) | Tracker CTF + WU. |

## Cara pakai
1. Baca soal → tentuin kategori → buka [decision-trees.md](decision-trees.md), ikutin cabang.
2. Butuh detail teknik/command → buka file kategori (`pwn.md`, `web.md`, dst): triage → teknik → command → gotcha → checklist.
3. Mentok → tiap node tree ada `🔍 search`; baca juga [methodology.md](methodology.md) bagian "Kalau stuck".

## Kenali kategori dari gejala
| Gejala soal | Kategori |
|-------------|----------|
| Binary ELF + `nc host port` | PWN |
| Binary, cari flag di dalamnya | REV |
| URL / web app | WEB |
| `n,e,c` / ciphertext / teks acak | CRYPTO |
| File (img/pcap/zip/dump) | FORENSIC |
| Foto/username/nama, "cari di internet" | OSINT |
| Aneh / jail / game / "sanity" | MISC |

## Flag format
- Biasanya `flag{...}` atau `<event>{...}`.
- Submit persis, case-sensitive; hati-hati trailing space/newline.
- `grep -aoE '<prefix>\{[^}]*\}' file` buat nyari di output/file.
