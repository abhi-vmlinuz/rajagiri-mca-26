#!/usr/bin/env bash
# Build all MCA103 (Database Management Systems with SQL/PL-SQL) exam-preparation PDFs.
# Usage: ./build.sh
set -euo pipefail

cd "$(dirname "$0")"

FILES=(
  "00-Exam-Overview-and-PYQ-Analysis"
  "Module-1-Introduction-ER-Model-and-Relational-Model"
  "Module-2-Functional-Dependencies-and-Normalization"
  "Module-3-SQL-DDL-and-DML"
  "Module-4-Joins-Subqueries-Views-and-Programming"
  "Module-5-Microsoft-Access-Forms-and-Applications"
)

for f in "${FILES[@]}"; do
  pdflatex -interaction=nonstopmode -halt-on-error "$f.tex" >/dev/null
  pdflatex -interaction=nonstopmode -halt-on-error "$f.tex" >/dev/null
  pages=$(pdfinfo "$f.pdf" | awk '/^Pages:/ {print $2}')
  over=$(pdflatex -interaction=nonstopmode "$f.tex" 2>&1 | grep -c "Overfull \\\\hbox" || true)
  echo "  $f.pdf  ($pages pages, $over overfull)"
done

echo "Done."
