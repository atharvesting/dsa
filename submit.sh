#!/usr/bin/env bash
# Generate a Codeforces-ready submission from the problem included in active.hpp.
# Usage: ./submit.sh
set -euo pipefail
cd "$(dirname "$0")"

OUT="build/submission.cpp"
mkdir -p build

python3 - "$OUT" <<'PY'
import re
import sys
from pathlib import Path

out_path = Path(sys.argv[1])

active = Path("active.hpp").read_text()
match = re.search(r'(?m)^\s*#include\s+"(CF/[^"]+\.hpp)"', active)
if not match:
    sys.exit("submit: could not find a CF problem include in active.hpp")
src = Path(match.group(1))

if not src.is_file():
    sys.exit(f"submit: missing source file: {src}")

text = src.read_text()

meta = re.match(r"\A\s*/\*.*?\*/\s*", text, re.S)
if not meta or "@METADATA" not in meta.group(0):
    sys.exit(f"submit: no @METADATA block found at start of {src}")
text = text[meta.end():]

text = re.sub(r"(?m)^\s*#pragma\s+once\s*\n?", "", text)

text, main_count = re.subn(
    r"\binline\s+void\s+solution\s*\(\s*\)", "int main()", text
)
if main_count != 1:
    sys.exit(f"submit: expected exactly one inline void solution() in {src}, found {main_count}")

text = re.sub(r"\binline\s+(void\s+solve\s*\()", r"\1", text)

if "@METADATA" in text:
    sys.exit(f"submit: metadata still present in transformed {src}")
if re.search(r"(?m)^\s*#pragma\s+once\b", text):
    sys.exit(f"submit: #pragma once still present in transformed {src}")
if "inline void solve" in text:
    sys.exit(f"submit: inline void solve still present in transformed {src}")

out_path.write_text(text)
print(f"[submit] source: {src}")
PY

if command -v g++ >/dev/null 2>&1; then
  g++ -std=c++17 -O2 -DONLINE_JUDGE -fsyntax-only "$OUT"
  echo "[submit] syntax check passed"
fi

copied=""
if command -v wl-copy >/dev/null 2>&1; then
  wl-copy < "$OUT"
  copied="wl-copy"
elif command -v xclip >/dev/null 2>&1; then
  xclip -selection clipboard < "$OUT"
  copied="xclip"
elif command -v xsel >/dev/null 2>&1; then
  xsel --clipboard --input < "$OUT"
  copied="xsel"
elif command -v pbcopy >/dev/null 2>&1; then
  pbcopy < "$OUT"
  copied="pbcopy"
elif command -v clip.exe >/dev/null 2>&1; then
  clip.exe < "$OUT"
  copied="clip.exe"
fi

if [ -n "$copied" ]; then
  echo "[submit] copied to clipboard via $copied: $OUT"
elif [ -t 1 ]; then
  b64="$(base64 -w0 "$OUT" 2>/dev/null || base64 "$OUT" | tr -d '\n')"
  printf '\033]52;c;%s\a' "$b64" > /dev/tty || true
  echo "[submit] generated $OUT; attempted OSC 52 copy (if terminal supports it)"
else
  echo "[submit] generated $OUT (no clipboard tool found; open and copy this file)"
fi
