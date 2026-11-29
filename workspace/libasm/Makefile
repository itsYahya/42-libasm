
NAME        = libasm.a
TEST_NAME   = test_libasm

NASM        = nasm
NASM_FLAGS  = -f elf64 -g -F dwarf

CC          = gcc
CFLAGS      = -Wall -Wextra -Werror -g

AR          = ar
ARFLAGS     = rcs

SRC_DIR     = src
OBJ_DIR     = obj
INC_DIR     = includes
TEST_DIR    = tests

SRCS        = $(SRC_DIR)/ft_strlen.s \
              $(SRC_DIR)/ft_strcpy.s \
              $(SRC_DIR)/ft_strcmp.s \
              $(SRC_DIR)/ft_write.s \
              $(SRC_DIR)/ft_read.s \
              $(SRC_DIR)/ft_strdup.s

OBJS        = $(SRCS:$(SRC_DIR)/%.s=$(OBJ_DIR)/%.o)

# Build the static library
all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(ARFLAGS) $@ $^

# Create the object directory
$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

# Assemble source files
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.s | $(OBJ_DIR)
	$(NASM) $(NASM_FLAGS) $< -o $@

# Compile the test program
$(TEST_NAME): $(TEST_DIR)/main.c $(INC_DIR)/libasm.h $(NAME)
	$(CC) $(CFLAGS) -I$(INC_DIR) $(TEST_DIR)/main.c -L. -lasm -o $@

test: $(TEST_NAME)

# Execute the test program
run: test
	./$(TEST_NAME)

# Remove object files
clean:
	rm -rf $(OBJ_DIR)

# Remove all generated files
fclean: clean
	rm -f $(NAME) $(TEST_NAME)

# Rebuild the project
re: fclean
	$(MAKE) all

.PHONY: all test run clean fclean re
