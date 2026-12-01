# Methodology — Strategi & Mindset Lomba

## Aturan AI
Tiap lomba beda — cek Rules of Engagement. Pola umum di lomba yang membatasi AI:
- Yang sering diizinkan: search engine / AI Overview untuk info & konsep umum.
- Yang sering dilarang: minta AI mencari bug / menganalisis full source code, solver otomatis, kolaborasi live.
- Konsekuensinya: kemampuan baca source/binary dan spot bug sendiri itu wajib. Handbook ini (bagian triage + checklist tiap kategori) adalah pengganti "nanya AI" versi offline.

## Sebelum lomba (H-1)
- [ ] VM Linux siap + snapshot bersih (lihat [tools-setup.md](tools-setup.md)).
- [ ] Semua tool ke-test jalan (pwntools, Ghidra, Burp, CyberChef offline).
- [ ] Template exploit ke-copy ke folder kerja.
- [ ] Tidur cukup.

## Jam pertama (scan seluruh board)
1. Baca semua soal dulu sebelum ngerjain. Catat tebakan kategori + estimasi susah.
2. Mulai dari yang paling gampang / paling banyak solve untuk kumpulin poin cepat.
3. Tandai 2-3 soal high-value yang masih masuk akal, jadwalin di tengah lomba.

## Urutan prioritas (dynamic scoring)
- Poin turun makin banyak yang solve → soal low-solve = mahal. Tapi jangan langsung ke yang 0 solve.
- Pola: gampang dulu (amanin) → medium (bulk poin) → 1-2 hard (pembeda ranking).

## Baca soal
- Judul & deskripsi sering bocorin teknik (nama tool, istilah).
- File yang dikasih: ekstensi bisa bohong (`file` dulu).
- Hint biasanya ngurangin poin — buka hanya kalau mentok & masih worth.

## Kalau stuck
1. Baca ulang deskripsi — ada clue kelewat?
2. Cek asumsi: kategori/teknik udah bener?
3. Lihat "checklist kalau stuck" di file kategori.
4. Coba teknik lain untuk kelas bug yang sama.
5. Pindah soal lain, balik lagi nanti.
- Patokan: jangan >45 menit di satu soal tanpa progress. Pindah.

## Kebiasaan
- Simpan tiap solve script (`solve_<chall>.py`).
- Screenshot step penting (buat write-up).
- Catat flag langsung ke `flags.txt`.
- Automasi yang repetitif (pwntools / requests).
- Kerja di folder per soal.

## Write-up (kalau diwajibkan)
- Tulis sendiri, bahasa sendiri.
- Kalau pakai AI untuk mentoring dan event mewajibkan: sertakan link share publik, isinya sama antara WU & platform; jangan link privat.
- Jangan upload file soal ke AI, jangan one-shot solve.
- Struktur: Deskripsi → Analisis → Temuan kunci → Langkah eksploit (bernomor, termasuk yang gagal) → Flag → (AI Source).

## Setup folder lomba
```
ctf-<event>/
  <chall-name>/
    chall
    solve.py
    notes.md
  flags.txt
```
