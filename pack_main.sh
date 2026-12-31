#!/usr/bin/env bash
set -e
REPO="softbottleff/deltagranarylab"
LIB="molten-krypton.a"
URL="https://github.com/${REPO}/releases/download/clever-garden-bright-forest/${LIB}"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "$URL"
g++ main.cpp misty_willow_impl.cpp "$LIB" -O2 -pthread -std=c++17 -o app && ./app
