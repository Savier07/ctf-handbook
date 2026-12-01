# Lingkungan Linux x86-64 buat lab fmtstr (match handbook).
FROM --platform=linux/amd64 ubuntu:22.04
ENV DEBIAN_FRONTEND=noninteractive
RUN apt-get update && \
    apt-get install -y gcc python3 python3-pip make gdb vim && \
    pip3 install --no-cache-dir pwntools && \
    rm -rf /var/lib/apt/lists/*
WORKDIR /lab
