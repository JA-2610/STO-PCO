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
SESSION_BUILD ?= /tmp/codex/build/STO-PCO-planing/session-$(N)
.PHONY: slides session-01 build-session check-session
session-01:
	$(MAKE) build-session N=01 SESSION_BUILD="$(SESSION01_BUILD)"
	cp "$(SESSION01_BUILD)/session-01.pdf" STO/sessions/session-01/session-01.pdf

# Scratch builds share the publication recipe without replacing a published PDF.
build-session:
	test -f "authoring/session-$(N)/slides/session-$(N).tex"
	mkdir -p "$(SESSION_BUILD)"
	if test -f "authoring/session-$(N)/source-references.py"; then \
		python3 "authoring/session-$(N)/source-references.py" "$(abspath $(SESSION_BUILD))/session-$(N)-source-references.tex"; \
	fi
	cd "authoring/session-$(N)/slides" && TEXINPUTS="$(abspath $(SESSION_BUILD)):$(abspath authoring/slides):$(abspath authoring/slides/style)//:" latexmk -pdf -interaction=nonstopmode -halt-on-error -outdir="$(abspath $(SESSION_BUILD))" "session-$(N).tex"

check-session:
	python3 authoring/checks/check-session.py "$(N)" $(if $(BASELINE),--baseline "$(BASELINE)")
slides: session-01
	$(LATEX) iot-foundations-lecture.tex
	$(LATEX) iot-foundations-workshop.tex
	cp "$(SESSION01_BUILD)/iot-foundations-lecture.pdf" STO/introduction/course-overview.pdf
	cp "$(SESSION01_BUILD)/iot-foundations-workshop.pdf" STO/introduction/workshop-guide.pdf
