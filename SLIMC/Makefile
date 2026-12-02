CC = gcc
FLEX = flex
BISON = bison

BUILD = build
SRC = src

PARSER_C = $(BUILD)/parser.tab.c
PARSER_H = $(BUILD)/parser.tab.h
LEXER_C = $(BUILD)/lex.yy.c
TARGET = $(BUILD)/slimc

CFLAGS = -Wall -Wextra -I$(BUILD)
LIBS = -lfl

.PHONY: all clean debug

all: $(TARGET)

$(BUILD):
	mkdir -p $(BUILD)

$(PARSER_C) $(PARSER_H) &: $(SRC)/parser.y | $(BUILD)
	$(BISON) -d -v -o $(PARSER_C) $(SRC)/parser.y

$(LEXER_C): $(SRC)/lexer.l $(PARSER_H) | $(BUILD)
	$(FLEX) -o $(LEXER_C) $(SRC)/lexer.l

$(TARGET): $(PARSER_C) $(PARSER_H) $(LEXER_C)
	$(CC) $(CFLAGS) -o $(TARGET) $(PARSER_C) $(LEXER_C) $(LIBS)

debug: | $(BUILD)
	$(BISON) -Wcounterexamples -d -v -o $(PARSER_C) $(SRC)/parser.y

clean:
	rm -rf $(BUILD)
