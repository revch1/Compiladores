CC = gcc
FLEX = flex
BISON = bison

BUILD = build
SRC = src

PARSER_C = $(BUILD)/parser.tab.c
PARSER_H = $(BUILD)/parser.tab.h
LEXER_C = $(BUILD)/lex.yy.c
SIMBOLOS_C = $(SRC)/tabla_simbolos.c
SIMBOLOS_H = $(SRC)/tabla_simbolos.h
TARGET = $(BUILD)/SlimC

CFLAGS ?= -Wall -Wextra
CPPFLAGS += -I$(BUILD) -I$(SRC)
BISONFLAGS = -Wall -Werror=conflicts-sr -Werror=conflicts-rr

.PHONY: all clean debug

all: $(TARGET)

$(BUILD):
	mkdir -p $(BUILD)

$(PARSER_C) $(PARSER_H) &: $(SRC)/parser.y | $(BUILD)
	$(BISON) $(BISONFLAGS) -d -v -o $(PARSER_C) $(SRC)/parser.y

$(LEXER_C): $(SRC)/lexer.l $(PARSER_H) | $(BUILD)
	$(FLEX) -o $(LEXER_C) $(SRC)/lexer.l

$(TARGET): $(PARSER_C) $(PARSER_H) $(LEXER_C) $(SIMBOLOS_C) $(SIMBOLOS_H)
	$(CC) $(CPPFLAGS) $(CFLAGS) $(LDFLAGS) -o $@ $(PARSER_C) $(LEXER_C) $(SIMBOLOS_C) $(LDLIBS)

debug: | $(BUILD)
	$(BISON) $(BISONFLAGS) -Wcounterexamples -d -v -o $(PARSER_C) $(SRC)/parser.y

clean:
	rm -rf $(BUILD)
