#!/usr/bin/env bash
# Launcher lab fmtstr di Linux x86-64 (lewat colima + docker).
# Pakai: ./lab.sh   -> nyalain colima kalau mati, build image, compile, masuk shell.
set -e
cd "$(dirname "$0")"

# 1) pastiin docker daemon jalan (nyalain colima kalau perlu)
if ! docker info >/dev/null 2>&1; then
  if command -v colima >/dev/null; then
    echo "[*] docker daemon mati -> nyalain colima (sekali ini agak lama)..."
    colima start
  else
    echo "[!] docker daemon mati & colima gak ada. Start Docker Desktop / colima dulu." >&2
    exit 1
  fi
fi

# 2) build image (cepat setelah pertama kali — ke-cache)
echo "[*] build image fmtstr-lab (x86-64)..."
docker build --platform linux/amd64 -t fmtstr-lab . >/dev/null

# 3) compile + masuk shell interaktif di dalam container
echo "[*] masuk container. folder lab ke-mount di /lab."
docker run -it --rm --platform linux/amd64 -v "$PWD":/lab fmtstr-lab bash -lc '
  make clean >/dev/null 2>&1 || true
  make
  echo
  echo "[+] siap! coba:"
  echo "    ./level1                 # main manual, cari offset"
  echo "    python3 solutions/sol1.py # cek solusi kalau mentok"
  exec bash
'
