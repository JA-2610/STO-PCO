WORKSHOP_BUILD ?= /tmp/codex/build/STO-PCO-planing/workshop
.PHONY: format format-check code check-logic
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
SESSION01_BUILD ?= /tmp/codex/build/STO-PCO-planing/session-01
LATEX = cd authoring/slides && TEXINPUTS="$$PWD/style//:" latexmk -pdf -interaction=nonstopmode -halt-on-error -outdir="$(abspath $(SESSION01_BUILD))"
.PHONY: slides session-01
session-01:
	mkdir -p "$(SESSION01_BUILD)"
	python3 authoring/session-01/source-references.py "$(SESSION01_BUILD)/session-01-source-references.tex"
	cd authoring/session-01/slides && TEXINPUTS="$(abspath $(SESSION01_BUILD)):$(abspath authoring/slides):$(abspath authoring/slides/style)//:" latexmk -pdf -interaction=nonstopmode -halt-on-error -outdir="$(abspath $(SESSION01_BUILD))" session-01.tex
	cp "$(SESSION01_BUILD)/session-01.pdf" STO/sessions/session-01/session-01.pdf
slides: session-01
	$(LATEX) iot-foundations-lecture.tex
	$(LATEX) iot-foundations-workshop.tex
	cp "$(SESSION01_BUILD)/iot-foundations-lecture.pdf" STO/introduction/course-overview.pdf
	cp "$(SESSION01_BUILD)/iot-foundations-workshop.pdf" STO/introduction/workshop-guide.pdf
