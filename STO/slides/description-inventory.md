# Description-list inventory and alignment review

## Current editions

| Widest label | Source | Session 1 lecture PDF | Course master | Workshop | Companion |
| --- | --- | ---: | ---: | ---: | ---: |
| Pervasive Computing | [Unit 1](session-01/unit-01.tex) | 2 | 4 | 5 | 6 |
| Pressed | [Unit 4](session-01/unit-04.tex) | 23 | 25 | — | — |
| Button closed | [Unit 4](session-01/unit-04.tex) | 27 | 29 | — | — |

All three explicit width samples remain in use. Rechecked the label ends in the rebuilt session: 115.847/115.849 pt, 267.089/267.087 pt and 85.964/85.962 pt respectively. The wrapped first description returns to x=120.833 pt against an initial x=120.828 pt. Reviewed the descriptor columns visually in the session and the embedded course-orientation slide in the reader.

## Earlier correction in the original theory edition

Inventory made before changes on 29 November 2026. Scope: every authored TeX file
in this repository, including shared inputs and generated frames, and the current
lecture, workshop and companion outputs. PDF page numbers include the cover.

The invariant is one shared right edge for every label within a description list,
with a sufficient common label column and a shared body-text start. Wrapped body
lines must return to that body start. A label must not push just its own row out
of alignment or collide with the body.

## Complete inventory before correction

| ID | Source and frame | PDF page | Labels | Initial evidence | Width sample to use |
| --- | --- | --- | --- | --- | --- |
| D01 | `session-01/session-01.tex`: Two courses, different responsibilities | Lecture 3 | Special Topics; Pervasive Computing | Both exceed Beamer's default description width. Their starts line up instead of their ends, and their body text starts at different positions; the first entry's continuation is also displaced. | `Pervasive Computing` |
| D02 | Same source: An external pull-up resistor | Lecture 26 | Open; Pressed | Currently right-aligned visually, but width is implicit. The list is inside a 0.52-textwidth column; reserve the width of the actual longest label and check the remaining body width. | `Pressed` |
| D03 | Same source: The debounce circuit has two RC responses | Lecture 30 | Button open; Button closed | Alignment is approximately correct visually, but the longest label reaches the default width boundary. Make its complete width explicit; preserve the equation/text layout. | `Button closed` |

There are exactly three description environments. `workshop.tex`, its shared
content and generated code/plot frames, and `companion.tex` contain none. The
companion embeds the workshop slides, not the separate theory deck; these three
lists therefore have no companion occurrences requiring regeneration.

## Source responsibility and correction

The installed Beamer implementation in `beamerbaselocalstructure.sty` supports
`\begin{description}[<widest actual label>]`. It measures that label using the
active description-item template and uses its native right-aligned label placement.
Use that interface at each list; do not patch the fh-ooe style or add a parallel
description environment. The default 2 cm fallback is insufficient for D01.

The three explicit width samples above were applied, and the 35-page theory PDF
was rebuilt. All three affected pages were visually inspected at 1400-pixel width:
label right edges, label/body gap, equal body starts, continuation indentation,
column fit and slide boundaries. PDF word bounding boxes provide an independent
geometry check. The permanent rule is in AGENTS.md.

## Verified result

Coordinates below are PDF points for the visible right edge of each label's last
word. The small residual differences are text/glyph placement precision, not
separate label columns.

| ID | Label right edges before | Label right edges after | Result |
| --- | --- | --- | --- |
| D01 | 87.730 / 115.849 | 115.847 / 115.849 | Corrected the visible left-alignment failure; body starts now 120.828 / 120.830. The wrapped line starts at 120.833. |
| D02 | 292.372 / 292.369 | 267.089 / 267.087 | Retained right alignment with an explicit measured width; the narrower appropriate label column leaves more space for the body. |
| D03 | 85.040 / 85.962 | 85.964 / 85.962 | Removed the small longest-label overrun; body starts now 90.946 / 90.943. |

The final label-right-edge difference is below 0.01 pt in every list. The label/body
gap is approximately 4.98 pt. Both source declarations and final rendered output
were checked; the build has no overfull/underfull box warnings. The eleven fh-ooe
style files retain their manifest hashes. No firmware, tests or teaching content
changed. The workshop and companion PDFs are unchanged because they have no such
lists and do not embed the separate lecture PDF.
