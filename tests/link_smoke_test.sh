#!/usr/bin/env bash
set -euo pipefail

# Multi-TU link smoke test:
# Compiles and links 23 real translated TUs (AdvXMLParser/ + Geometry/ + classes/BVHIO.cpp)
# together with external Win32/MFC/CRT stubs into a native ELF executable and runs it.

TMPDIR_LINK="$(mktemp -d)"
trap 'rm -rf "$TMPDIR_LINK"' EXIT

EXTRA_FLAGS="${1:-}"
CXXFLAGS="-std=c++20 ${EXTRA_FLAGS} -Wall -Werror -Wno-unused -Wno-attributes -Iinclude/translated -Iinclude/matched"

TUS=(
  src/translated/AdvXMLParser/*.cpp
  src/translated/Geometry/*.cpp
  src/translated/classes/BVHIO.cpp
  tests/link_smoke_stubs.cpp
)

OBJS=()
i=0
for tu in "${TUS[@]}"; do
  obj="$TMPDIR_LINK/tu_${i}.o"
  g++ $CXXFLAGS -c -o "$obj" "$tu"
  OBJS+=("$obj")
  i=$((i + 1))
done

OUT_BIN="$TMPDIR_LINK/endorphin_link_smoke"
g++ -std=c++20 ${EXTRA_FLAGS} -o "$OUT_BIN" "${OBJS[@]}"
"$OUT_BIN"
