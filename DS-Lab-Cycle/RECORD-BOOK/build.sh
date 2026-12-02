#!/usr/bin/env bash
set -euo pipefail

FRONT_PAGES=4

python3 tools/make_pages.py
latexmk -xelatex -interaction=nonstopmode -halt-on-error record.tex

# cover + certificate + table of contents, for printing on their own
qpdf record.pdf --pages . "1-${FRONT_PAGES}" -- front-matter.pdf

if [ "${1:-}" = "--full" ]; then
  python3 tools/make_docx.py --refresh
else
  python3 tools/make_docx.py record.docx
fi
