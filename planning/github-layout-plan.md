# GitHub distribution

The full teaching repository is public at [VOC-FH/STO-PCO](https://github.com/VOC-FH/STO-PCO). The default branch is `main`. Students fork it, clone their own fork and follow the root README to STO and the session.

The student resources live in STO, the project-course entry in PCO, teaching plans in planning and maintenance inputs in authoring. Generated Arduino and PlatformIO projects are ordinary files. PDFs link to complete project directories. Source and configuration listings are accessed in GitHub.

The canonical local checkout remains `/home/voc/Documents/Hagenberg/STO-PCO-planing`. The source URL is shared by the TeX documents through `STO/slides/course-repository.tex`. Rebuild and inspect publications before pushing changes, then verify their links against the published branch.

All student PDFs and their editable entry points live under STO/slides. Course
entry points are iot-foundations-lecture.pdf (course introduction and detailed session
summaries, with links to the separate session lectures) and iot-foundations-workshop.pdf (exercise workflow and submission
roadmap). Session lecture, workshop and companion publications live under
STO/slides/session-NN. Runnable projects and session submission guides live under
STO/experiments/session-NN. Avoid duplicate course overview publications or PDFs
in STO's root or experiments directories.
