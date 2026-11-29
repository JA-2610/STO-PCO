WORKSHOP_BUILD ?= /tmp/codex/build/STO-PCO-planing/workshop
.PHONY: format format-check code workshop check-logic
format:
	rg --files authoring/session-01/firmware authoring/session-01/tests authoring/session-02/firmware -g '*.cpp' -g '*.h' -0 | xargs -0 clang-format -i
format-check:
	rg --files authoring/session-01/firmware authoring/session-01/tests authoring/session-02/firmware -g '*.cpp' -g '*.h' -0 | xargs -0 clang-format --dry-run --Werror
code:
	python3 authoring/session-01/package-code.py
check-logic:
	mkdir -p $(WORKSHOP_BUILD)
	g++ -std=c++17 -Wall -Wextra -Werror -Iauthoring/session-01/tests authoring/session-01/tests/debounce.cpp -o $(WORKSHOP_BUILD)/check-debounce
	$(WORKSHOP_BUILD)/check-debounce
	$(WORKSHOP_BUILD)/check-debounce wrap
# One output tree for this course revision. The companion reads the workshop PDF and labels.
LATEX = cd authoring/slides && TEXINPUTS="$(abspath $(WORKSHOP_BUILD)):$$PWD/style//:$$PWD/session-01:" latexmk -pdf -interaction=nonstopmode -halt-on-error -outdir="$(abspath $(WORKSHOP_BUILD))"
.PHONY: slides
slides: workshop session-02
	$(LATEX) iot-foundations-lecture.tex
	$(LATEX) session-01/session-01.tex
	cp "$(WORKSHOP_BUILD)/iot-foundations-lecture.pdf" STO/introduction/course-overview.pdf
	cp "$(WORKSHOP_BUILD)/session-01.pdf" STO/sessions/session-01/lecture.pdf
workshop: code
	mkdir -p "$(WORKSHOP_BUILD)"
	$(LATEX) iot-foundations-workshop.tex
	cp "$(WORKSHOP_BUILD)/iot-foundations-workshop.pdf" STO/introduction/workshop-guide.pdf
	$(LATEX) session-01/workshop.tex
	$(LATEX) session-01/companion.tex
	cp "$(WORKSHOP_BUILD)/workshop.pdf" STO/sessions/session-01/exercises.pdf
	cp "$(WORKSHOP_BUILD)/companion.pdf" STO/sessions/session-01/companion.pdf

SESSION02_BUILD ?= /tmp/codex/build/STO-PCO-planing/session-02
LATEX02 = cd authoring/slides && TEXINPUTS="$(abspath $(SESSION02_BUILD)):$$PWD/style//:$$PWD/session-02:" latexmk -pdf -interaction=nonstopmode -halt-on-error -outdir="$(abspath $(SESSION02_BUILD))"
.PHONY: session-02 code-02
code-02:
	python3 authoring/session-02/package-code.py
session-02: code-02
	python3 authoring/session-02/signal-reference.py
	mkdir -p "$(SESSION02_BUILD)"
	$(LATEX02) session-02/session-02.tex
	$(LATEX02) session-02/workshop.tex
	$(LATEX02) session-02/companion.tex
	cp "$(SESSION02_BUILD)/session-02.pdf" STO/sessions/session-02/lecture.pdf
	cp "$(SESSION02_BUILD)/workshop.pdf" STO/sessions/session-02/exercises.pdf
	cp "$(SESSION02_BUILD)/companion.pdf" STO/sessions/session-02/companion.pdf
