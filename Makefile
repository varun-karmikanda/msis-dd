CC := gcc
CFLAGS := -Wall -Wextra -std=c11 -g
LDLIBS := -lm
BUILD_DIR := build

# every folder that has .c files
DIRS := $(patsubst ./%,%,$(shell find . -name '*.c' -not -path './$(BUILD_DIR)/*' -exec dirname {} \; | sort -u))
# folder with a .h  -> modular (link all .c together)
MOD_DIRS := $(foreach d,$(DIRS),$(if $(wildcard $d/*.h),$d))
# folder without .h -> each .c is its own program
SINGLE_DIRS := $(filter-out $(MOD_DIRS),$(DIRS))

SINGLES := $(foreach d,$(SINGLE_DIRS),$(patsubst %.c,$(BUILD_DIR)/%,$(wildcard $d/*.c)))
MODULES := $(foreach d,$(MOD_DIRS),$(BUILD_DIR)/$d/app)

.PHONY: all run clean

all: $(SINGLES) $(MODULES)

$(SINGLES): $(BUILD_DIR)/%: %.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) $< -o $@ $(LDLIBS)

define MODULE_RULE
$(BUILD_DIR)/$1/app: $(wildcard $1/*.c) $(wildcard $1/*.h)
	@mkdir -p $$(@D)
	$$(CC) $$(CFLAGS) -I$1 $$(filter %.c,$$^) -o $$@ $$(LDLIBS)
endef
$(foreach d,$(MOD_DIRS),$(eval $(call MODULE_RULE,$d)))

ifdef FILE
  TARGET := $(BUILD_DIR)/$(FILE:.c=)
else ifdef DIR
  D := $(patsubst %/,%,$(DIR))
  TARGET := $(BUILD_DIR)/$D/$(if $(filter $D,$(MOD_DIRS)),app,main)
endif

run: $(TARGET)
	$(if $(TARGET),@./$(TARGET),@echo 'Use: make run FILE=path or make run DIR=folder')

clean:
	rm -rf $(BUILD_DIR)