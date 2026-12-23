#!/bin/bash
set -euo pipefail
cd "$(dirname "$0")/../../.."
mkdir -p build/native
for aspect in 4:3 16:9; do
    clang -arch arm64 -O2 -Wall -Iport/runtime -DPORT_ASPECT_W="${aspect%:*}" -DPORT_ASPECT_H="${aspect#*:}" \
        '-DPORT_NAME="jsr"' '-DPORT_TITLE="Jet Set Radio"' port/mac/client.c port/runtime/{draw,render}.c \
        $(pkg-config --cflags --libs sdl3) -framework OpenGL -o "build/native/jsr-${aspect/:/x}"
done
