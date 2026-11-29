# Structural-opening inventory

## Source inventory before the change

The session has four part declarations. The exercise edition contains ten
sections: equipment, orientation, three further theory sections, four exercises
and review. The lecture omits equipment and has nine sections.

Previously the part-page option was disabled. Only the four exercise sections
explicitly rendered native section openings, in the exercise edition alone.
The reader queued unit and section headings at the next content slide instead
of importing separate unit and non-exercise section openings.

## One opening per heading

| Heading family | Native opening | Exercise edition | Lecture edition |
| --- | --- | ---: | ---: |
| Session | lecture page listing units | 1 | 1 |
| Teaching unit | part page listing sections | 4 | 4 |
| Equipment | section page listing subsections | 1 | 0 |
| Orientation | section page listing subsections | 1 | 1 |
| Theory | section page listing subsections | 3 | 3 |
| Exercise | section page, then briefing or timed handoff | 4 | 4 |
| Review | section page listing its topic | 1 | 1 |

Part pages use the native option. Section pages use WorkshopSectionFrame after
each section declaration; automatic section pages remain disabled to avoid
repeating them. The existing exercise destination labels remain unchanged.
The companion imports part pages by stable unit labels and uses the same explicit
section-opening calls as the exercise deck. There are no extra subsection pages.

## Verification

Built all consumers and visually inspected every native part/section opening in
both session decks and its companion placement. The lecture has 42 pages,
exercise deck 91 and companion 95. The reader imports slides 1–91 exactly once
in order, including four part and ten section openings. Public destinations and
all local Markdown/PDF links resolve. All prior labelled teaching-frame text is
preserved, excluding only changed footer numbers. No overfull/underfull boxes
remain. Firmware and vendor-style hashes match; no hardware results are implied.
Course overviews remain unchanged.
