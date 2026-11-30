# Session 1 validation

## Revision 1h

The 78-page deck gives home preparation, theory, exercises and assignments
their own navigation. All four theory topics appear before the break.
The exercise leads link to their worked examples. The assignment slides
link to their respective exercises and the shared capture and submission
instructions. The assignment part begins with kit return and upload details.

The session and full slide builds, debounce logic tests and format check
passed. All three updated PDFs were rendered at 110 dpi and inspected.
The theory text scan found no bench instructions or numbered GPIO references.
The repeated novice walk-through checked the shared toolchain handoff,
fallback banner, RC sampling timeline, discharge sequence and counter edits.
All internal PDF links and local course paths resolved. Public links to the
deck, tools guide and notebook template await publication on main.

## Revision 1g

The 66-page deck starts pre-work with a home build checklist. It uses one
breadboard, with the board beside it and M–F jumpers to the rails and rows.
The wiring inventory peaks at four M–F leads, including the two rail feeds.
No owner bench photos were present, so the deck uses its drawings.

The final build and formatting checks passed. The formula sheet uses thin
gray row separators with padding on both sides. Law labels, equations and
units are vertically centred in each row. Confirmed the capacitor schematic
voltage U_C matches u(t) in equations and plots, aligned divider supply and
tap labels, and recalculated the numerical examples for all four topics.
Checked starter pins, constants and serial configuration in both toolchains.
The Python plot script produced an SVG from a synthetic capture with both phases.

The repeated novice walkthrough resolved the setup, bench handoff, capture,
crossing and assignment gaps. Physical checks, including jumper fit,
remain in the [instructor guide](instructor-guide.md#instructor-bench-and-rehearsal).

## Revision 1f

The 64-page deck adds one Moodle assignment after Learned in each topic.
The quantity-only kit list follows the session introduction. Each assignment
uses the listed parts, including a camera for the setup photo.

Reference variants for pair numbers 3 and 4 compiled in both PlatformIO
(Espressif32 6.4.0, esp32dev) and Arduino CLI 1.6.0 (ESP32 core 2.0.11,
ESP32 Dev Module). The unmodified e02-led and e04-edges starters also
compiled in both tools. The reference sources and binaries were discarded.
These were compile checks. The tolerances and physical evidence remain
open bench checks in the [instructor guide](instructor-guide.md#instructor-bench-and-rehearsal).

## Revision 1e

The 60-page deck uses native nested LaTeX lists on the setup and tutorial
pages. Tool installation precedes the fork and clone walkthrough. The
parts list follows the session introduction. The formula and unit columns
are separate, and the manufacturer pinout is cropped by header.

The final slide targets, debounce logic checks and format check passed.
The session log contains no overfull boxes. All 60 pages were inspected
at 110 dpi. The cold read identified a few sequencing defects that
were corrected before delivery. Command-line flags extract as ASCII.

All 17 supplied Arduino sketches compiled with Arduino CLI 1.6.0, ESP32
core 2.0.11 and ESP32 Dev Module. The sketches match their corresponding
PlatformIO source and packaged copies byte for byte. PlatformIO built
Blink and captured a synthetic serial run using the documented filter.
Arduino CLI's serial monitor rejected the virtual port because it lacks
modem bits. Physical uploads, GUI capture and hardware behavior remain
bench checks.

## Revision 1d

Session 1 has 50 pages, with native master, session and topic openings. The
16-page course overview uses the same three introduction frames. The final
slide builds, normal and rollover debounce checks, and format check passed.
The build logs contained no overfull boxes.

All 66 pages were inspected after rendering at 110 dpi. Eight Code slides
were checked against the canonical excerpts and 20 expected serial strings
or example rows were matched to the print statements. The fresh student read
led to clearer circuit handoffs, monitor actions, blink timing, RC evidence
and button trials. The prose scan found no split quantities, hanging operators,
single-word last lines or hyphenation. Tables, plot labels and literal code
produce text-extraction flags.

Both blink variants compiled in both source layouts using PlatformIO's
Arduino toolchain. A host run checked the version banners, pulse counts and
calculated group periods. The 17 generated sketch/source pairs and ZIP entries
match, and a synthetic raw monitor log produced an RC plot.

Internal PDF destinations and local student README links resolve. The
public Session 1 deck and notebook-template links require publication of
those paths on main. The physical checks remain in the
[instructor guide](instructor-guide.md#instructor-bench-and-rehearsal).

## Revision 1c

Revision 1c had 47 pages. On 30 November 2026, the session and complete slide builds, debounce and timer-wrap logic checks, and format check passed. The session bookmarks open the four problem stories on pages 4, 13, 23 and 32. The board slide opens the full-width pinout on page 45.

Reviewed all 47 session pages and four workshop-guide pages at 110 dpi. Both revised publications build without overfull boxes. The rendered session has all 21 teaching laws on the formula sheet and 11 Code slides with 1–10 source lines apiece. The excerpts select original firmware lines at build time. Checked the serial formats against the print calls and the base-project links against the repository. The number/unit, operator, single-word-ending and hyphenation review found no prose breaks. The circuit polarity labels, stacked divider fraction and separate unit-table rows produce text-extraction flags on pages 14, 15, 17, 27 and 44. Zoom checks on pages 14, 24 and 33 confirmed sans-serif units, including the resistance symbol.

The original v2 edition had 41 pages. The earlier firmware builds still apply to the same project bytes. The [instructor guide](instructor-guide.md#instructor-bench-and-rehearsal) lists the measurements, physical checks and timing still to rehearse.

## Legacy publication history

Checked 29 November 2026 in the canonical checkout
`/home/voc/Documents/Hagenberg/STO-PCO-planing`, branch `docs/course-plans`.
The public remote is VOC-FH/STO-PCO, with main as the publication branch.
No additional checkout was created. Earlier sections retain historical page counts
and checks. These checks describe the legacy editions.

## Native heading colours

Removed the automatic hyperlink colour override. The fh-ooe theme now supplies the foreground of linked part and section headings as well as running navigation. Checked all four unit openings in the lecture, exercises and embedded companion slides. The main headings render in native red (#A40017), matching the subtitles. Explicit student links retain their blue styling. Across all five publications, compared page text, link actions and named destination sets with the previous edition. All 91 exercise slides remain in order in the companion, and the vendor style hashes match.

## Published PDF links

The session reading list opens with the lecture, exercises, companion and submission checklist. All 26 course-PDF links in Markdown and eight cross-document lecture handoffs use jsDelivr's main-branch URLs. Checked each exercise fragment against its target PDF's named destinations. The rebuilt lecture has the same 42 page texts and named destinations as the prior edition. The four rendered handoff pages were pixel-identical before and after rebuilding.

## Student navigation and publication layout

The verified migration baseline was b9b96ee. The root and STO READMEs introduce the course, followed by the introduction and session index. Session 1 brings its lecture, exercises, companion, projects, resources and submission checklist together. All five publications rebuild from authoring/slides.

Checked the page counts (19 and 4 introduction pages, 42 lecture pages, 91 exercise pages and 95 companion pages) and all previously named PDF destinations against the baseline. All 91 exercise slides still occur exactly once in order in the companion. Checked local Markdown links and fragments, all eight cross-PDF exercise handoffs, internal PDF destinations and repository paths referenced by PDF links. Inspected the nine pages with changed text after rendering. The final TeX logs have no overfull or underfull boxes.

All 52 files in the earlier firmware/source validation manifest and the 11 fh-ooe style assets match their recorded hashes. The archive contains 70 entries, including the project instructions, both IDE layouts for each project and the plotting script. Each entry matches its distributed file. The previous 34 firmware compilation checks apply to those same program and configuration bytes. Board uploads, circuit measurements and classroom timing still require a physical rehearsal.

The following entries describe earlier editions and use their contemporary publication names and page counts.

## PCO system example in the course introduction

Inserted a water-monitoring system illustration on course-overview page 5,
between Two courses, different responsibilities and One observation, two semesters.
The slide introduces the buoy, LoRaWAN gateway, satellite backhaul, TTN, MQTT,
Raspberry Pi, database and dashboard. It relates the completed project to the
nine four-unit PCO sessions while leaving the next project theme open. The
unchanged image and provenance are versioned under authoring/slides/assets.

Built and visually reviewed the new slide and both adjacent slides. The course
overview now has 19 pages; every existing slide body is preserved. Verified the
requested order, six summary/detail destinations and internal links, source-image
byte identity, unchanged other-publication/firmware/style hashes and no box
overflow warnings. Only the course overview required rebuilding. No hardware
results or deployed satellite connectivity are inferred from the illustration.
Firmware and test source line changes are zero.

## Boxed ESP32 output model

Replaced the unboxed battery/GPIO combination with the accepted simplified
HIGH-state output model. The source sits inside the labelled enclosure and the
GPIO/GND terminals connect to the external R/LED branch. Three voltage references,
a separate dashed clockwise traversal and the matching signed equation remain
visible. The shared source updates both lecture slides (pages 13–14), the
exercise deck's Kirchhoff slide (27) and its companion import (31). The resistor
calculation slide remains lecture-only; the practical wiring figure is unchanged.

Built all consumers and visually checked every affected placement. Wider figure
columns preserve symbol size. Compared text page by page: only the two intended
lecture pages and one workshop page changed. Page counts remain 42/91/95, and all
91 workshop slides are embedded once in order. PDF destinations resolve, no
box overflow warnings remain, and firmware/vendor hashes match. Firmware and
test line changes are zero. The source-model distinction is recorded as a
course-wide schematic rule in AGENTS.md.

## Complete native part and section openings

Every unit and section now starts with one native fh-ooe contents page in both
session slide editions. This includes equipment (exercise edition), orientation,
theory, exercise sections and review. Automatic part pages are enabled; the shared
explicit section-opening command is used once after each section declaration.
Exercise openings retain their public labels and precede the briefing or timed
lecture handoff. The companion imports all native openings from the actual deck.

Built all consumers and visually checked every native opening in both session
decks and its companion placement. The lecture has 42 pages, exercise deck 91
and companion 95. All 91 workshop slides appear once in order in the reader.
Verified preservation of prior labelled content, all destination/Markdown links,
firmware hashes and vendor hashes. There are no overfull/underfull boxes.
Firmware and test source line changes are zero. Course overviews are unchanged.
The structural inventory records the headings and review. Earlier records below
retain historical page counts and placements.

## Native exercise-section contents

Removed the obsolete lecture-page tocdepth override from the shared wrapper.
Its setcounter assignment remained global despite the surrounding group and hid
all subsequent section contents. Separate session exports no longer need that
filter: the native fh-ooe session opening selects its units without it.

Rebuilt and visually checked all four native exercise openings: workshop pages
11, 25, 40 and 57, embedded on companion pages 15, 29, 44 and 61. Each now lists
its current exercise and subsections. The session opening retains its four-unit
list. All existing PDF destinations resolve; no overfull/underfull boxes remain.
Only the four opening pages changed their workshop text. The session lecture
and course overviews remain unchanged. Firmware/test source line changes are
zero; vendor-style and firmware hashes match the validated files.

## Course overview without duplicated session content

The course lecture PDF now contains only the master title, six-session map,
STO–PCO introduction and session summaries. Each of the six session subsections
has its existing summary plus one additional frame describing the concepts,
practical observations and learning result. Sessions 2–6 remain marked as planned.
The full Session 1 lecture is linked rather than embedded. Its native session
opening, units and task handoffs belong only to the separate session publication.

The course overview has 18 pages. The separate Session 1 lecture remains 29 pages,
its exercise deck 81 and companion 85. The workshop roadmap remains 4 pages.

Rebuilt all publication consumers. Verified six adjacent summary/detail pairs,
absence of embedded native session destinations, all Markdown paths and local
PDF destinations, and unchanged firmware/vendor hashes. Inspected all six new
frames and the course map visually; no overfull/underfull boxes remain.
Unchanged session and roadmap PDFs are retained byte for byte after comparison.
Firmware and test line changes are zero.
At that point the publications and editable entry points lived under STO/slides. Course-wide rules and
student/authoring navigation reflect the separation. Earlier sections below are
historical records and may describe superseded counts or assembly behaviour.

## Visible publication identity

The native openings now say Session 1 — Lectures and Session 1 — Exercises.
Running slide headers identify the publication through the existing theme field.
The companion cover says IoT Foundations — Exercise Companion and identifies
Session 1 below. Its running header identifies the course and companion.
Course-wide structure and presentation rules are consolidated in AGENTS.md.

Rebuilt and inspected the session openings, a regular exercise slide and reader
cover/header. Publication labels are present throughout the appropriate outputs.
Page counts, full bookmark hierarchy and link destinations are preserved.
No overfull/underfull boxes or bookmark-level correction warnings remain.
Firmware and test line changes are zero.

## Publication hierarchy and native exercise openings

The PDF roots are Lectures, Exercises and Exercise Companion. Their session
headings retain the original number, followed by units, sections and subsections.
The companion uses tocdepth=4 for printed contents and bookmarksdepth=6.
A temporary depth probe verified publication, Session 2, unit, section,
subsection, subsubsection and slide explanation as seven distinct levels.

Every exercise now starts with the native fh-ooe section page. Its regular
briefing follows in the same section before the task subsections. Both pages
are embedded in the companion. All native session opening pages are imported at
the corresponding reader session boundary.

The master has 32 pages, standalone lecture 30, exercise deck 82 and companion
86. A temporary assembled PDF preserved all three root branches and every
bookmark level. Publication destination prefixes have no collisions; local and
remote PDF links resolve to their intended targets. All 82 exercise slides
are imported once and in order. The final builds have no box overflow or
bookmark-level correction warnings. Vendor-style and firmware source hashes match.
These changes affect teaching documents and their wrapper definitions. Firmware,
packaging and test source line changes are zero.

## Earlier student roadmap and exercise overview pages

A four-page overview.pdf and editable source now live beside the experiments
README. Both explain the reading and working route from session resources to
tasks, companion explanations, evidence checks and the session submission.

E01–E04 each open with a goal, scheduled practical time, activity sequence,
project links and checklist link within the existing exercise section.
The workshop has 78 pages and the companion 80 pages. The main lecture remains
30 pages and the master 32 pages; each lecture handoff opens the exercise overview.
Existing detailed exercise anchors remain available for direct references.

Rebuilt the five publications and reviewed the global roadmap, four exercise
openings and their companion placements. Verified overview destinations,
scheduled times, all eight handoff targets in each lecture, Markdown paths and
the order of all 78 embedded workshop slides. The final logs have no overfull
or underfull boxes. Firmware source hashes and all eleven vendor-style hashes
match. Executable firmware and test line changes are zero. Makefile changes
add the requested global PDF build target.

## Submission guide locations

The shared submission rules then lived in STO/experiments/README.md. Session 1 directory
layout and evidence checklists live in session-01/submission/README.md.
The opening documentation slide links to both guides and the four Show / Submit
slides link directly to their exercise headings. Companion prose offers the same
clickable destinations. Removed the former standalone submission.md.

Rebuilt and inspected the changed slides and companion pages. Verified all six
guide/checklist URL targets in both PDFs and the local Markdown paths and anchors.
The workshop and companion retain their 74/76 page counts. No overfull or
underfull boxes remain. Executable source and test line changes are zero.

## Opening equipment inventory

The workshop has 74 pages and the companion 76 pages. The first unit opens with
a Parts and tools for this session section containing three slides. Quantities
are per pair, with component reuse, conditional USB adapters and optional shared
instruments explained. The selected board, all prescribed resistor/capacitor values,
button, prepared Schmitt breakout, cables, probes and computer tools are covered.

Rendered and visually checked the three inventory slides and companion placements.
The build has no overfull or underfull boxes. All 74 embedded slides are in order
and existing exercise destinations resolve. Firmware/package source hashes and
all eleven vendor-style hashes match. Executable source and test line changes
are zero. Equipment availability and physical rehearsal still require checking.

## Student evidence requirements

The workshop is now 71 pages and the companion 73 pages. The shared opening
slide and four Show / Submit slides specify the required student directories,
short records, test cases and artifacts. Students identify the provided firmware
commit and changed settings and submit records/evidence through one session commit.

Rebuilt and visually reviewed the new slide and companion pages. All 71 workshop
pages are embedded in order. Exercise destinations and all 17 project links are
present in both PDFs, with clickable guide links in the companion prose.
Firmware and package hashes match the existing compilation record. The build
has no overfull or underfull boxes. These changes add teaching prose and Markdown
instructions. Firmware, packaging logic and test source line changes are zero.

## Visible links

Student-facing links use blue underlined text through the shared TeX commands.
All four PDFs rebuilt with their previous page counts and link destinations.
Reviewed the project link, exercise handoff, companion prose and installation URL.
The final logs have no overfull or underfull boxes. The fh-ooe hashes match.

## Published GitHub project resources

The public course repository is https://github.com/VOC-FH/STO-PCO, with default branch main.
The workshop has 66 pages and the companion 68. Each provides clickable links to
all 17 complete Arduino/PlatformIO project directories. The plotting resource links
to the session directory. Source and configuration listings are accessed through GitHub.
The lecture remains 30 pages and the course master 32, with four timed handoffs.

The four PDFs were rebuilt and inspected. Source/configuration hashes match the
previous compilation record. The final build has no overfull or underfull boxes.
The eleven vendor-style hashes match. Historical counts and earlier source-listing
checks below describe superseded editions.

## Earlier lecture and exercise editions

The course master has 32 pages and the standalone lecture has 30. Both include one timed handoff for each of E01–E04. The practical times are 25, 25, 23 and 25 minutes. The lecture retains the conceptual circuit diagrams and the ideal RC response plot.

Each lecture PDF has eight verified local links, two per handoff. Their relative paths and named destinations identify the corresponding exercise in the distributed workshop and companion PDFs. Reviewed the lecture layouts and rebuilt the four documents without overfull or underfull boxes, missing references or duplicate destinations. The rebuilt workshop and companion match the distributed copies in rendered pages, extracted text and named destinations. The distributed exercise PDFs retain their existing hashes. Vendor style hashes match.

## Course build before the lecture and exercise separation

The master has 111 PDF pages, the complete standalone session 109, the workshop 102 and the companion 104. The master title and ordinary six-session overview precede the 109 session pages. The native fh-ooe footer counts frames after the cover. The master’s Session 1 link opens PDF page 3. Sessions 2–6 have timetable entries; their slide, service and firmware packages are still planned.

- Compared all 109 shared session pages by their extracted content, excluding changing frame counters. Checked all 41 ordered part, section and subsection bookmarks against the unit sources in each edition. The reader has the same hierarchy in its bookmarks and one page of contents with units and sections.
- Checked the imported PDF page objects in the companion. All 102 workshop pages occur once, in sequence. The four public exercise links resolve to the corresponding embedded slide. All 987 internal PDF link actions with named destinations resolve. The course overview links only the available session.
- Rebuilt the four PDFs using `make slides`. The final logs contain no overfull or underfull boxes, duplicate destinations or missing references. Rendered the publications and inspected the opening sequence, wiring and model figures, list alignment, setup pages, code references and reader placement. All eleven fh-ooe assets match their recorded hashes.
- Regenerated the packages at their student paths and compared all 52 existing source/configuration/index hashes against the prior build record. The ZIP contains the same 51 project files, plus instructions and plotting script. The full printed source ranges cover all lines of all 17 programs and the plotting script. The pinned firmware and toolchain settings are identical.
- Rebuilt E01 from the relocated student PlatformIO folder and from the ZIP’s Arduino sketch using the PlatformIO Arduino toolchain. Both succeeded. The earlier 34-build record below remains historical. Re-ran the host debounce checks (normal and timer rollover) through the relocated test harness and checked canonical source formatting.
- Verified both scheduled budgets, all 20 core experiment IDs, optional E19, and the local repository links. The candidate SSE and MCP fixtures, negotiated protocol revision, physical observations and classroom timings still require rehearsal.

Change accounting for this migration: zero firmware or plotting logic lines changed. The packager has five path-line replacements. The host test has one include-line replacement. The Makefile changed by +17/−10 lines to expose the course build and consume the relocated sources. Teaching text, TeX and generated publications are separate from these code figures.

## Earlier verification history

Page numbers and output counts below identify the earlier editions checked on 29 November. Current publication hashes are in the [manifest](validation-builds.json).

## Delivered material

- Workshop: 92 PDF pages, including 51 complete firmware reference frames and
  three full plotting-script frames. Reference listings support practical work;
  the four-unit timetable does not allocate a lecture slot to every code frame.
- Companion: 98 PDF pages, with every workshop slide in order and explanatory
  instructions. Stable named destinations identify each exercise.
- Code ZIP: 17 independent projects, each with full PlatformIO source/configuration
  and matching Arduino sketch; README and standard-library plot script included.
- Separate theory reference: 35 PDF pages, with its schematic corrections rebuilt.

The authoritative sources, regeneration and entry points are documented in the
[slides README](../slides/README.md) and [code README](../../STO/sessions/session-01/projects/README.md).

## Software checks

All 17 projects compiled successfully in both source layouts: **34 successful
builds**. The `.ino` route was compiled through PlatformIO's Arduino toolchain,
not the Arduino IDE GUI. PlatformIO Core 6.2.0.post1, Espressif32 6.4.0,
Arduino-ESP32 2.0.11 and Xtensa 8.4.0+2021r2-patch5 were used.
The [build manifest](validation-builds.json) records all routes and final hashes.

During the first parallel run, two checks encountered shared SCons cache metadata
collisions. Those checks passed when rerun with separate caches. Firmware did not
change to address the build-cache issue; the build-location rule records it.

`make format-check` passed. The four canonical formatting and analysis files
were checked as byte-identical to the shared baseline. `make check-logic` passed its normal and millisecond-wraparound
runs. It calls the actual debounce program's setup/loop via a host pin/serial
harness: held-at-startup, release, bounced press, rejected short tap, continued
heartbeat, and timer rollover are checked. It does not simulate analog circuitry.

The ZIP was checked against generated files: each sketch and C++ entry file is
byte-identical. All 17 complete source listings cover every source line exactly
once; complete configurations are printed too. Generated copies remain derived
from seven canonical programs plus explicit worked changes.

The plotting script was run on synthetic four-sample input. Parsed SVG coordinates
confirmed both phase series, millisecond/second and millivolt/volt conversions,
and use of actual timestamps. This validates the plotting path, not a measured
charging curve. The synthetic input is not distributed as experimental evidence.

## Documents and figures

`make workshop` regenerated packages, reference frames, workshop and companion.
The theory reference was rebuilt separately. Delivered PDFs were byte-compared
with their build outputs. All 11 fh-ooe style/provenance-manifest files are
unchanged by hash. No overfull/underfull box warnings remain. The original
fh-ooe/auxhook interaction emits its existing document-hook warning; the style
was preserved and the rendered pages checked.

All workshop and companion pages were rendered and visually reviewed. All circuit
placements were inspected in source and at useful magnification, including their
companion placements. Installation pagination, code continuations, timing/model
plots, pinout/photo and reader-only contact/connection figures were reviewed.
The final installation section was rerendered after correcting its one-line spill.
The [spacing inventory](../slides/figures/spacing-inventory.md) records the whole circuit
audit, including the later physical-ground-return correction. Conceptual lecture
ground references and complete physical wiring have distinct rules in AGENTS.md.

## GitHub download prose follow-up — 29 November 2026

Both decks and the companion now direct students to fork the course GitHub
repository to their own account, then clone their fork locally. Root/course/session READMEs
provide a working route to the PDFs, all 17 projects, board assets and plot script.
The shared TeX repository reference is ready for the real URL tomorrow. No GitHub
remote or publication has been created. The proposed directory migration is in
[the layout plan](../../planning/github-layout-plan.md); no proposed moves are presented
as existing paths.

Rebuilt the workshop, companion and theory reference with the unchanged fh-ooe
style. The workshop remains 92 pages, theory 35; the companion is now 98 pages.
Visually checked the changed slides, companion front matter, installation/OS
pagination and changed project/download explanations. All 91 content slides remain
embedded in order, plus the title. No overfull/underfull box warnings remain.

All relative Markdown file/directory links resolve, and the session table links
exactly the 17 distributed projects. ZIP/Arduino/PlatformIO bytes were compared;
all previously compiled project source/configuration hashes remain unchanged.
The only packaging-script change is the generated explanatory prose, so the 34
previous compilation results remain applicable; firmware builds and host logic
tests were not repeated for this documentation change. Firmware and test lines
changed: zero. The Python source gained one line of explanatory string text.
The manifest's output hashes were refreshed after rebuilding; the firmware result
records and their source hashes were retained. Temporary follow-up builds used
`/tmp/codex/build/STO-PCO-planing/github-prose/`, and visual QA used
`/tmp/codex/artifacts/STO-PCO-planing/github-prose/`; both are removed after checks.

### Owner correction: fork, then clone

The student workflow now explicitly requires a GitHub fork followed by a clone of
that fork. The companion and session README distinguish the online fork from the
local working copy, explain how to copy the fork's HTTPS URL, and check `origin`
with `git remote -v`. Both slides, the front matter, generated project notes,
student guides, repository rules and layout plan use that workflow. The optional
code ZIP remains supplementary. No student push or submission policy was added.

Rebuilt and visually checked both affected deck pages, companion front matter,
installation pagination and all 17 changed project-note pages. Long generated
sentences were shortened to resolve initial box overflows; no overfull/underfull
boxes remain. Counts remain 92/98/35 for workshop/companion/theory. All firmware,
configuration and test sources are unchanged; no firmware/logic checks were rerun.
Temporary follow-up files used the `fork-clone` task directories under the same
approved build/artifact roots and were removed after verification. GitHub itself
remains unconfigured; actual forking/cloning cannot be tested until publication.

## Description-label alignment follow-up — 29 November 2026

Inventoried all authored/shared/generated TeX: three description lists, all in the
lecture source, none in workshop or companion. Each now supplies its widest actual
label using Beamer's native optional argument. Lecture pages 3, 26 and 30 were
rebuilt and visually checked. Bounding-box checks confirm label right edges agree
within 0.01 pt and body/continuation starts align. Full results are in the
[description inventory](../slides/description-inventory.md); the rule is in
AGENTS.md. The fh-ooe style is unchanged, and no box overflows remain.

Only the 35-page lecture PDF changed. Workshop and companion were not rebuilt:
they contain no description lists and do not embed the lecture reference.
Firmware/test/tooling logic changes: zero; no firmware tests were rerun.
Temporary build and QA directories used the `description-alignment` task name
under the approved roots and were removed after final checks. The existing local
branch remains `docs/course-plans`, uncommitted and unpublished.

## Limits and next physical checks

No board upload, serial-port access, Arduino IDE GUI operation, circuit measurement,
buffer fixture test or classroom timing rehearsal was performed. Rehearse the
actual USB-C board and student computers, confirm LED/ADC behaviour and capacitor
polarity, and check the exact SN74LVC1G17DBV breakout's numbering, supply bypass,
threshold margins, press/release traces and delay. Availability of that prepared
fixture is not established. Model analysis must be labelled if it substitutes for
an unavailable live fixture; the hardware exercise then remains uncompleted.

## Change accounting and locations

The requested new executable teaching material adds 226 canonical C++ firmware
lines, 127 Python packaging/plotting lines, and 26 Makefile lines. The toolchain
configuration is separate data. Tests add 118 lines in two host-harness files.
Generated C++/sketch copies total 1,182 lines and are not independent implementations.
These counts exclude LaTeX, prose, formatting baselines and generated reference
frames. Earlier duplicate Markdown procedures were consolidated into the companion.

Temporary builds used `/tmp/codex/build/STO-PCO-planing/workshop/` and
`/tmp/codex/build/STO-PCO-planing/session-01/`; visual QA used
`/tmp/codex/artifacts/STO-PCO-planing/`. Disposable build/render files were removed
after final checks. Source, final PDFs, packages and this validation record remain
in the canonical checkout. No persistent build, commit, push or publication is
part of this handover.
