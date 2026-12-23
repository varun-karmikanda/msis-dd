
CC := gcc
CFLAGS := -Wall -Wextra -std=c11 -g
LDLIBS := -lm

BUILD_DIR := build
SOURCE_DIR := .

SOURCES := $(shell find $(SOURCE_DIR) -name '*.c' -not -path './$(BUILD_DIR)/*')

TARGETS := $(patsubst ./%.c,$(BUILD_DIR)/%,$(SOURCES))

.PHONY: all clean

all: $(TARGETS)

$(BUILD_DIR)/%: ./%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $< -o $@ $(LDLIBS)

clean:
	rm -rf $(BUILD_DIR)

run:
	@$(MAKE) --no-print-directory $(BUILD_DIR)/$(FILE)
	@echo "\n---------- $(FILE) ----------\n"
	@./$(BUILD_DIR)/$(FILE)