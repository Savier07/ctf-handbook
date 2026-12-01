# WU — Write-Up (buat probation CSI)

Folder ini: template WU reusable + aturan. Tracker progress ada di [`../probation-tracker.md`](../probation-tracker.md).

## Aturan WU CSI (new gen 2026)
- **Per anggota**: tiap event CTF, lu pribadi bikin WU **minimal 1 challenge yang LU solve** (selain sanity check).
- **Cantumin username** anggota yang nge-solve tiap challenge.
- **Boleh upsolve / solve setelah kompetisi** — yang dinilai pembuatan WU-nya.
- Kirim ke channel **`#wu`**.
- Tim 3 orang → WU gabungan minimal 3 challenge (1 per orang).

## Cara pakai
1. Tiap CTF, bikin folder: `wu/<nama-ctf>/`.
2. Copy `TEMPLATE.md` → `wu/<nama-ctf>/<chall>.md` per challenge.
3. Isi sambil/sesudah ngerjain (jangan nunggu lama, keburu lupa detail).
4. Update [`../probation-tracker.md`](../probation-tracker.md) → tandai WU dibuat + dikirim.
5. Kirim ke `#wu`.

## Tips WU bagus
- **Bahasa sendiri**, ceritakan proses mikir — termasuk yang sempat gagal.
- Screenshot langkah kunci (request Burp, output gdb, dll).
- Simpan `solve.py` biar reproducible.
- Jelasin **kenapa** bug-nya ada & **kenapa** exploit-nya jalan (bukan cuma "jalanin ini").

## Struktur folder (saran)
```
wu/
  TEMPLATE.md
  README.md
  ncw-2027/
    chall-a.md
    chall-b.md
  ara-2027/
    chall-x.md
```
