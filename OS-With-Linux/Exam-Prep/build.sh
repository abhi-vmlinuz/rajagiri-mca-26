#!/usr/bin/env bash
# Build all MCA105 (Operating Systems with Linux) exam-preparation PDFs.
# Usage: ./build.sh
set -euo pipefail

cd "$(dirname "$0")"

FILES=(
  "00-Exam-Overview-and-PYQ-Analysis"
  "Module-1-OS-Fundamentals-and-Linux"
  "Module-2-Process-Management-and-Scheduling"
  "Module-3-Concurrency-Deadlocks-and-Shell-Scripting"
  "Module-4-Memory-Management"
  "Module-5-File-Systems-and-Disk-Management"
)

for f in "${FILES[@]}"; do
  echo "==> $f"
  pdflatex -interaction=nonstopmode -halt-on-error "$f.tex" >/dev/null
  pdflatex -interaction=nonstopmode -halt-on-error "$f.tex" >/dev/null
  pages=$(pdfinfo "$f.pdf" | awk '/^Pages:/ {print $2}')
  over=$(pdflatex -interaction=nonstopmode "$f.tex" 2>&1 | grep -c "Overfull" || true)
  echo "    $f.pdf ($pages pages, $over overfull)"
done

echo "Done."
