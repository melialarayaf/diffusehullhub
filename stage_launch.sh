#!/usr/bin/env bash
set -e
REPO="melialarayaf/diffusehullhub"
LIB="colored-hammer.a"
URL="https://github.com/${REPO}/releases/download/eager-delta-frosty-delta/${LIB}"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp verdant_prism.cpp "$LIB" -o app && ./app
