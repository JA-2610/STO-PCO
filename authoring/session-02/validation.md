# Session 2 verification

Software and publication checks were performed on 29 November 2026. The selected reference circuits use inventory entries 031, 044, 081/082 and 146. Instructor preparation and physical rehearsal remain in [the teaching guide](instructor-guide.md). Purchases and conditional shortages are listed in [parts to order](../../planning/parts-to-order-session-02.md).

## Verified locally

- Five complete programs passed ten compilation checks: PlatformIO src layout and Arduino sketch layout for each. PlatformIO Core 6.2.0.post1, espressif32 6.4.0, Arduino-ESP32 2.0.11, ESP32 Dev Module. The sketch checks used PlatformIO's Arduino preprocessing/toolchain, rather than the Arduino IDE GUI. Results are in [the build ledger](validation-builds.json).
- Canonical firmware, generated src and Arduino sketch bytes match. ZIP entries match the complete projects and their README files. Student examples require no external firmware libraries.
- The lecture, exercise deck and companion built with native fh-ooe structure. Session number 2, three units, three timed handoffs, distinct publication roots and stable exercise destinations are checked. The companion imports the complete exercise deck in page order. Local student navigation and named PDF targets are checked.
- The timetable totals 135 teaching minutes, with 25-minute E05, 25-minute E06 and 14 + 14-minute E07 practical slots. Ten break minutes are additional.
- Rendered circuit review includes labels, component spacing, pin-to-code agreement, branch dots, simplest routing, voltage arrows and physical MCU ground returns. A potentiometer label overlap was corrected and the LDR return routing simplified. The complete slide/reader layout was reviewed, with detailed circuit pages inspected at readable magnification.
- Source formatting and whitespace checks passed. The plotting utility was exercised with generated reference CSV in temporary QA storage; this establishes parsing/rendering behaviour without creating a physical measurement claim. The published signal reference is explicitly calculated.
- Shared-wrapper changes were checked by rebuilding Session 1 publications and the course overview, and running the existing debounce public pin/serial checks including time wrap. Vendor-style file hashes remain unchanged.

## Before teaching

Confirm actual stock and breakout variants, GY-302 pull-up paths and electrical levels, the LDR range/reference points, ADC/meter differences, RC522 identities/clocking, analyzer decoder setup, USB uploads, sender/receiver behaviour and physical fault recovery. Rehearse the 25/25/14/14-minute activities and live checks. Pair count and station availability determine conditional orders. Published material availability does not establish these bench results.

Build trees are outside the repository in /tmp/codex/build/STO-PCO-planing/session-02/ and the existing workshop directory. Temporary QA uses /tmp/codex/artifacts/STO-PCO-planing/session-02/. No additional checkout was created.
