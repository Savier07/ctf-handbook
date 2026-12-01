# Format String Lab (simple, hands-on)

3 level naik bertahap. **Coba sendiri dulu**, solusi cuma buat ngecek/kalau mentok.

> ⚠️ **Butuh Linux** (pwntools jalanin binary ELF). Di macOS pakai Docker — lihat bawah.

## Setup
```bash
cd labs/fmtstr            # dari dalam repo ctf-handbook
make                      # compile level1, level2, level3
pip install pwntools      # kalau belum
```
Di **VPS / Linux x86-64 native**: cukup `make` + `python3 solutions/solN.py` — **nggak perlu Docker/colima**. File `Dockerfile` & `lab.sh` cuma buat macOS (Apple Silicon).

### Di macOS (pakai Docker)
```bash
docker run -it --rm -v "$PWD":/w -w /w ubuntu:22.04 bash
# di dalam container:
apt update && apt install -y gcc python3 python3-pip && pip3 install pwntools && make
```

## Alur belajar tiap level
1. `./levelN` → mainin manual, lihat input/outputnya.
2. **Langkah 1 selalu: cari offset argumen kamu.** Kirim `AAAAAAAA.%1$p.%2$p.%3$p...` cari slot yang nampilin `0x4141414141414141`.
3. Tulis exploit kamu sendiri (pakai pwntools; contoh pola ada di `../ctf-handbook/templates/fmtstr.py`).
4. Mentok? Intip `solutions/solN.py`. Jalanin: `python3 solutions/sol1.py`.

---

## LEVEL 1 — Arbitrary write (`level1`)
**Goal:** ubah global `target` jadi `0x1337` → shell.
**Yang dilatih:** cari offset + `%n` write + `fmtstr_payload`.

<details><summary>Hint 1</summary>Cari offset kamu dulu (slot yang munculin AAAA).</details>
<details><summary>Hint 2</summary>Alamat `target` statis (no-pie). Di pwntools: <code>exe.sym['target']</code>.</details>
<details><summary>Hint 3</summary><code>fmtstr_payload(offset, {exe.sym['target']: 0x1337})</code></details>

## LEVEL 2 — Leak (`level2`)
**Goal:** bocorin string `secret` (ada flag) dari stack.
**Yang dilatih:** `%p` dump + rangkai bytes jadi teks.

<details><summary>Hint 1</summary>Kirim banyak <code>%p</code> (atau <code>%1$p %2$p ...</code>) buat dump isi stack.</details>
<details><summary>Hint 2</summary>Tiap nilai 8-byte itu little-endian ASCII. Gabungin → cari <code>flag{</code>.</details>
<details><summary>Hint 3</summary>Bisa juga <code>%N$s</code> kalau salah satu slot nunjuk ke string-nya.</details>

## LEVEL 3 — GOT overwrite (`level3`)
**Goal:** overwrite `printf@got` → `win()`; `printf` berikutnya jalanin `win()` → shell.
**Yang dilatih:** write ke GOT (sama kayak L1 tapi target = entry GOT).

<details><summary>Hint 1</summary>Target write-nya <code>exe.got['printf']</code>, nilainya <code>exe.sym['win']</code>.</details>
<details><summary>Hint 2</summary>Setelah overwrite, kirim input apa aja sekali lagi → printf(buf) jadi win().</details>
<details><summary>Hint 3</summary><code>fmtstr_payload(off, {exe.got['printf']: exe.sym['win']})</code> lalu kirim 1 baris lagi.</details>

---

## Checklist paham (Tahap 1)
- [ ] Bisa cari offset argumen sendiri
- [ ] Bisa leak pakai `%p`/`%s`
- [ ] Bisa arbitrary write pakai `%n` / `fmtstr_payload`
- [ ] Ngerti bedanya nulis ke variabel biasa vs ke GOT

## Lanjutan
- Naikin susah: compile ulang **dengan** canary (hapus `-fno-stack-protector`) → latih leak canary dulu.
- Tambah PIE (hapus `-no-pie`) → latih leak alamat kode dulu.
- Level 3 variasi: overwrite GOT → `system` (butuh leak libc dulu — ini jembatan ke Tahap 2 ret2libc).
