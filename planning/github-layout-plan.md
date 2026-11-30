# GitHub distribution

The full teaching repository is public at [VOC-FH/STO-PCO](https://github.com/VOC-FH/STO-PCO). The default branch is `main`. Students fork it, clone their own fork and follow the root README to STO and the session.

The student resources live in STO, the project-course entry in PCO, teaching plans in planning and maintenance inputs in authoring. Generated Arduino and PlatformIO projects are ordinary files. PDFs link to complete project directories. Source and configuration listings are accessed in GitHub.

The canonical local checkout remains `/home/voc/Documents/Hagenberg/STO-PCO-planing`. The source URL is shared by the TeX documents through `authoring/slides/course-repository.tex`. Rebuild and inspect publications before pushing changes, then verify their links against the published branch.

Students enter through the root README, then the STO course README. The course introduction holds the overview and workshop guide. The session index opens the available session folders. For a v2 session, start at `STO/sessions/session-NN/README.md` for the PDF, `setup.md`, `notebook-template.md`, the complete starters under `exercises/`, the evidence guide under `assignments/` and optional downloads under `resources/`. The exercise READMEs and plotting script travel with the code archive.

The general evidence rules live in the introduction README. For v2, `assignments/README.md` owns the required file names and checks. Session-specific TeX and firmware live under `authoring/session-NN/`. Shared TeX, theme files and figures live under `authoring/slides/`. Planning owns course-wide experiment cards and the future session schedules.
