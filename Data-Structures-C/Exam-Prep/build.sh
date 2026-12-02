#!/usr/bin/env bash
# Build all MCA102 (Data Structures Using C) exam-preparation PDFs.
set -euo pipefail
cd "$(dirname "$0")"

FILES=(
  "00-Exam-Overview-and-PYQ-Analysis"
  "Sprint-48-Hours"
  "Module-1-Introduction-Arrays-and-Polynomials"
  "Module-2-Stacks-Queues-DMA-and-Linked-Lists"
  "Module-3-Linked-Structures-Graphs-and-Searching"
  "Module-4-Trees-BST-AVL-and-Threaded-Trees"
  "Module-5-Red-Black-B-Trees-and-Disjoint-Sets"
)

for f in "${FILES[@]}"; do
  pdflatex -interaction=nonstopmode -halt-on-error "$f.tex" >/dev/null
  pdflatex -interaction=nonstopmode -halt-on-error "$f.tex" >/dev/null
  pages=$(pdfinfo "$f.pdf" | awk '/^Pages:/ {print $2}')
  over=$(pdflatex -interaction=nonstopmode "$f.tex" 2>&1 | grep -c "Overfull \\\\hbox" || true)
  echo "  $f.pdf  ($pages pages, $over overfull)"
done
echo "Done."
