import copy
import os
import sys

from docx import Document
from docx.oxml import OxmlElement
from docx.oxml.ns import qn


def read_lines(path):
    with open(path, "r", encoding="utf-8") as handle:
        return handle.read().rstrip("\n").split("\n")


def set_text(paragraph_element, text):
    runs = paragraph_element.findall(qn("w:r"))

    if not runs:
        return paragraph_element

    for extra in runs[1:]:
        paragraph_element.remove(extra)

    run = runs[0]

    for child in list(run):
        if child.tag in (qn("w:t"), qn("w:br"), qn("w:tab")):
            run.remove(child)

    if text:
        node = OxmlElement("w:t")
        node.set(qn("xml:space"), "preserve")
        node.text = text
        run.append(node)

    return paragraph_element


def is_section_break(paragraph):
    ppr = paragraph._p.pPr
    return ppr is not None and ppr.find(qn("w:sectPr")) is not None


def main():
    docx_path = sys.argv[1]
    source_path = sys.argv[2]
    output_path = sys.argv[3]

    document = Document(docx_path)
    paragraphs = document.paragraphs

    project_index = None
    for index, paragraph in enumerate(paragraphs):
        if paragraph.text.strip().startswith("Program No: Project"):
            project_index = index

    if project_index is None:
        raise SystemExit("project section not found")

    source_index = None
    output_index = None
    for index in range(project_index, len(paragraphs)):
        text = paragraphs[index].text.strip()
        if text == "Source Code:" and source_index is None:
            source_index = index
        elif text == "Output Text:" and source_index is not None:
            output_index = index
            break

    if source_index is None or output_index is None:
        raise SystemExit("source or output heading not found")

    code_template = copy.deepcopy(paragraphs[source_index + 1]._p)
    output_template = copy.deepcopy(paragraphs[output_index + 1]._p)

    old_code = [p._p for p in paragraphs[source_index + 1:output_index - 1]]
    old_output = [p._p for p in paragraphs[output_index + 1:]]

    for element in old_code + old_output:
        if element.getparent() is not None:
            element.getparent().remove(element)

    anchor = paragraphs[source_index]._p

    for line in read_lines(source_path):
        new = set_text(copy.deepcopy(code_template), line)
        anchor.addnext(new)
        anchor = new

    anchor = paragraphs[output_index]._p

    for line in read_lines(output_path):
        new = set_text(copy.deepcopy(output_template), line)
        anchor.addnext(new)
        anchor = new

    document.save(docx_path)
    print(f"updated {docx_path}")


if __name__ == "__main__":
    main()
