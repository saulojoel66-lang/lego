CC       = gcc
CFLAGS   = -Wall -Wextra -std=c11 -Iinclude -Ivendor/unity
LDFLAGS  =

# Coverage flags
COV_FLAGS = --coverage -fprofile-arcs -ftest-coverage

SRC_DIR   = src
TEST_DIR  = tests
BUILD_DIR = build
COV_DIR   = coverage
COV_OBJ_DIR = $(BUILD_DIR)/cov

SRCS      = $(wildcard $(SRC_DIR)/*.c)
OBJS      = $(patsubst $(SRC_DIR)/%.c,$(BUILD_DIR)/%.o,$(SRCS))
COV_OBJS  = $(patsubst $(SRC_DIR)/%.c,$(COV_OBJ_DIR)/%.o,$(SRCS))

UNITY_SRC = vendor/unity/unity.c

TEST_SRCS  = $(wildcard $(TEST_DIR)/*.c)
TEST_BINS  = $(patsubst $(TEST_DIR)/%.c,$(BUILD_DIR)/%,$(TEST_SRCS))

# Keep coverage objects so gcov can read .gcno/.gcda
.PRECIOUS: $(COV_OBJS)

# --- Main binary -----------------------------------------------------------
.PHONY: all clean test coverage

all: $(BUILD_DIR)/arquivo

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(COV_OBJ_DIR):
	mkdir -p $(COV_OBJ_DIR)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_DIR)/arquivo: arquivo.c $(OBJS) | $(BUILD_DIR)
	$(CC) $(CFLAGS) $^ -o $@

# --- Test targets -----------------------------------------------------------

$(COV_OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(COV_OBJ_DIR)
	$(CC) $(CFLAGS) $(COV_FLAGS) -c $< -o $@

$(BUILD_DIR)/test_%: $(TEST_DIR)/test_%.c $(COV_OBJS) $(UNITY_SRC) | $(BUILD_DIR)
	$(CC) $(CFLAGS) $(COV_FLAGS) $^ -o $@

test: $(TEST_BINS)
	@failures=0; \
	for t in $(TEST_BINS); do \
		echo "=== Running $$t ==="; \
		$$t || failures=$$((failures + 1)); \
	done; \
	if [ $$failures -ne 0 ]; then \
		echo "$$failures test suite(s) failed"; exit 1; \
	fi

# --- Coverage report --------------------------------------------------------
coverage: test
	mkdir -p $(COV_DIR)
	gcov -o $(COV_OBJ_DIR) $(SRCS)
	mv *.gcov $(COV_DIR)/ 2>/dev/null || true
	@echo ""
	@echo "=== Coverage summary ==="
	@for f in $(COV_DIR)/*.gcov; do \
		total=$$(grep -cE '^\s*[0-9]+:|^\s*#####:' "$$f"); \
		hit=$$(grep -cE '^\s*[0-9]+:' "$$f"); \
		miss=$$(grep -cE '^\s*#####:' "$$f"); \
		pct=0; \
		if [ $$total -gt 0 ]; then pct=$$((hit * 100 / total)); fi; \
		printf "  %-30s %3d%% (%d/%d lines)\n" "$$(basename $$f .c.gcov).c" $$pct $$hit $$total; \
	done

clean:
	rm -rf $(BUILD_DIR) $(COV_DIR) *.gcov *.gcno *.gcda
