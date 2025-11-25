#!/bin/bash
OPENSSL=$(brew --prefix openssl)
gcc -o fetch main.c -I"$OPENSSL/include" -L"$OPENSSL/lib" -lssl -lcrypto