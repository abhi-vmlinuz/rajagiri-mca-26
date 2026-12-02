import os
import sys

AUTHOR = "Abhishek Vincent"
ROLL = "03"
SEMESTER = "FIRST SEMESTER"
PROGRAMME = "MASTER OF COMPUTER APPLICATIONS"
COURSE_CODE = "MCA102"
COURSE = "DATA STRUCTURES USING C"
YEAR = "2026 - 2028"
REGISTER = ""


def escape(value):
    replacements = [
        ("\\", r"\textbackslash{}"),
        ("&", r"\&"),
        ("%", r"\%"),
        ("$", r"\$"),
        ("#", r"\#"),
        ("_", r"\_"),
        ("{", r"\{"),
        ("}", r"\}"),
        ("~", r"\textasciitilde{}"),
        ("^", r"\textasciicircum{}"),
    ]

    for old, new in replacements:
        value = value.replace(old, new)

    return value


def make_page(number, date, title, description, first=False):
    display_number = "Project" if int(number) == 57 else str(int(number))
    reset = "\\pagenumbering{arabic}\n" if first else ""
    return f"""\\clearpage
{reset}\\label{{prog:{number}}}
\\programhead
  {{{display_number}}}
  {{{date}}}
  {{{escape(title)}}}
  {{{escape(description)}}}
  {{{AUTHOR}}}
  {{{ROLL}}}
  {{{date}}}
\\lstinputlisting[style=code]{{programs/p{number}.c}}
\\divider
\\textbf{{Output Text:}}\\par
\\vspace{{2pt}}
\\lstinputlisting[style=out]{{outputs/p{number}.txt}}
"""


def detail_block():
    return "\n".join(
        [
            r"\begin{tabular}{@{}l@{\hspace{14pt}}l@{\hspace{10pt}}l@{}}",
            r"\textbf{NAME} & \textbf{:} & \textbf{" + AUTHOR + r"} \\[5pt]",
            r"\textbf{SEMESTER} & \textbf{:} & \textbf{" + SEMESTER + r"} \\[5pt]",
            r"\textbf{REGISTER NO.} & \textbf{:} & \textbf{" + REGISTER + r"} \\[5pt]",
            r"\end{tabular}",
        ]
    )


def make_front():
    return f"""\\clearpage
\\crestwatermarkfalse
\\thispagestyle{{empty}}
{{\\frontfont
\\begin{{center}}
{{\\fontsize{{19}}{{23}}\\selectfont\\bfseries
DEPARTMENT OF COMPUTER SCIENCE\\\\[2pt]
RAJAGIRI COLLEGE OF SOCIAL SCIENCES\\\\[2pt]
(Autonomous)\\par}}
\\vspace{{54pt}}

\\includegraphics[width=112pt]{{assets/crest-solid.png}}

\\vspace{{46pt}}
{{\\fontsize{{22}}{{26}}\\selectfont {PROGRAMME}\\par}}
\\vspace{{14pt}}
{{\\fontsize{{22}}{{26}}\\selectfont {YEAR}\\par}}
\\vspace{{12pt}}
{{\\fontsize{{24}}{{28}}\\selectfont\\bfseries {COURSE_CODE}\\par}}
\\vspace{{8pt}}
{{\\fontsize{{24}}{{28}}\\selectfont\\bfseries {COURSE}\\par}}
\\vspace{{62pt}}

{{\\fontsize{{14}}{{22}}\\selectfont
{detail_block()}}}
\\end{{center}}
}}

\\clearpage
\\crestwatermarktrue
\\thispagestyle{{empty}}
{{\\frontfont
\\begin{{center}}
\\includegraphics[width=96pt]{{assets/crest-solid.png}}

\\vspace{{14pt}}
{{\\fontsize{{16}}{{20}}\\selectfont\\bfseries
DEPARTMENT OF COMPUTER SCIENCE\\\\[1pt]
RAJAGIRI COLLEGE OF SOCIAL SCIENCES\\\\[1pt]
(Autonomous)\\\\[1pt]
KALAMASSERY – KOCHI – 683104\\par}}
\\vspace{{18pt}}
{{\\fontsize{{30}}{{34}}\\selectfont\\bfseries CERTIFICATE\\par}}
\\vspace{{16pt}}
{{\\fontsize{{14}}{{22}}\\selectfont
{detail_block()}}}
\\end{{center}}

\\vspace{{14pt}}
{{\\itshape\\emergencystretch=3em
Certified that this is a bonafide record of work done by \\textbf{{{AUTHOR}}} in the
Software Laboratory of {COURSE_CODE} course in the {SEMESTER} {PROGRAMME}
examinations 2026, Department of Computer Science, Rajagiri College of Social
Sciences (Autonomous), \\mbox{{Kalamassery}}.\\par}}

\\vspace{{58pt}}
\\begin{{tabular}}{{@{{}}>{{\\raggedright\\arraybackslash}}p{{3.3in}}@{{}}>{{\\raggedright\\arraybackslash}}p{{2.9in}}@{{}}}}
Ms.Raji S Pillai & Dr.Sunu Mary Abraham \\\\
Faculty in Charge & Head – PG Programmes, Computer Science \\\\
\\end{{tabular}}

\\vspace{{40pt}}
\\begin{{tabular}}{{@{{}}>{{\\raggedright\\arraybackslash}}p{{3.3in}}@{{}}>{{\\raggedright\\arraybackslash}}p{{2.9in}}@{{}}}}
Internal Examiner & External Examiner \\\\
\\end{{tabular}}

\\vspace{{34pt}}
Place\\hspace{{6pt}}:\\hspace{{6pt}}Kalamassery\\par
Date\\hspace{{6pt}}:\\par
}}
"""


def make_index(entries):
    lines = [
        r"\clearpage",
        r"{\frontfont",
        r"\begin{center}",
        r"{\fontsize{14}{18}\selectfont\bfseries\underline{TABLE OF CONTENTS}}",
        r"\end{center}",
        r"\vspace{14pt}",
        r"{\fontsize{9.5}{12}\selectfont",
        r"\setlength{\tabcolsep}{5pt}",
        r"\renewcommand{\arraystretch}{1.45}",
        r"\begin{longtable}{|>{\centering\arraybackslash}p{46pt}|p{312pt}|>{\centering\arraybackslash}p{63pt}|}",
        r"\hline",
        r"\textbf{Sl.No} & \multicolumn{1}{c|}{\textbf{ACTIVITY}} & \textbf{PAGE No.} \\ \hline",
        r"\endfirsthead",
        r"\hline",
        r"\textbf{Sl.No} & \multicolumn{1}{c|}{\textbf{ACTIVITY}} & \textbf{PAGE No.} \\ \hline",
        r"\endhead",
    ]

    for display_number, title, number in entries:
        lines.append(
            f"{display_number} & {escape(title)} & \\pageref{{prog:{number}}} \\\\ \\hline"
        )

    lines.extend([r"\end{longtable}", r"}", r"}"])

    return "\n".join(lines) + "\n"


def main():
    with open("meta.tsv", "r", encoding="utf-8") as handle:
        rows = [line.rstrip("\n").split("\t") for line in handle if line.strip()]

    numbers = []
    entries = []

    for row in rows:
        number, date, title, description = row
        number = f"{int(number):02d}"
        display_number = "Project" if int(number) == 57 else str(int(number))
        first = not numbers
        numbers.append(number)
        entries.append((display_number, title, number))
        page = make_page(number, date, title, description, first)

        with open(f"pages/p{number}.tex", "w", encoding="utf-8") as handle:
            handle.write(page)

    with open("pages/index.tex", "w", encoding="utf-8") as handle:
        handle.write(make_index(entries))

    with open("pages/front.tex", "w", encoding="utf-8") as handle:
        handle.write(make_front())

    with open("pages/all.tex", "w", encoding="utf-8") as handle:
        for number in numbers:
            handle.write(f"\\input{{pages/p{number}}}\n")

    print(f"generated {len(numbers)} pages")


if __name__ == "__main__":
    main()
