WORKSHOP_BUILD ?= /tmp/codex/build/STO-PCO-planing/workshop
.PHONY: format format-check code workshop check-logic
format:
	rg --files authoring/session-01/firmware authoring/session-01/tests -g '*.cpp' -g '*.h' -0 | xargs -0 clang-format -i
format-check:
	rg --files authoring/session-01/firmware authoring/session-01/tests -g '*.cpp' -g '*.h' -0 | xargs -0 clang-format --dry-run --Werror
code:
	python3 authoring/session-01/package-code.py
check-logic:
	mkdir -p $(WORKSHOP_BUILD)
	g++ -std=c++17 -Wall -Wextra -Werror -Iauthoring/session-01/tests authoring/session-01/tests/debounce.cpp -o $(WORKSHOP_BUILD)/check-debounce
	$(WORKSHOP_BUILD)/check-debounce
	$(WORKSHOP_BUILD)/check-debounce wrap
# One output tree for this course revision. The companion reads the workshop PDF and labels.
LATEX = cd STO/slides && TEXINPUTS="$(abspath $(WORKSHOP_BUILD)):$$PWD/style//:$$PWD/session-01:" latexmk -pdf -interaction=nonstopmode -halt-on-error -outdir="$(abspath $(WORKSHOP_BUILD))"
.PHONY: slides overview overview-exercises overview-lecture
overview: overview-exercises overview-lecture
overview-exercises:
	mkdir -p "$(WORKSHOP_BUILD)"
	$(LATEX) ../overview-exercises.tex
	cp "$(WORKSHOP_BUILD)/overview-exercises.pdf" STO/overview-exercises.pdf
overview-lecture:
	mkdir -p "$(WORKSHOP_BUILD)"
	$(LATEX) ../overview-lecture.tex
	cp "$(WORKSHOP_BUILD)/overview-lecture.pdf" STO/overview-lecture.pdf
slides: workshop overview
	$(LATEX) iot-foundations.tex
	$(LATEX) session-01/session-01.tex
	cp "$(WORKSHOP_BUILD)/iot-foundations.pdf" STO/slides/
	cp "$(WORKSHOP_BUILD)/session-01.pdf" STO/slides/session-01/
workshop: code
	mkdir -p "$(WORKSHOP_BUILD)"
	$(LATEX) session-01/workshop.tex
	$(LATEX) session-01/companion.tex
	cp "$(WORKSHOP_BUILD)/workshop.pdf" STO/slides/session-01/session-01-workshop.pdf
	cp "$(WORKSHOP_BUILD)/companion.pdf" STO/slides/session-01/session-01-companion.pdf
