CC = cc
CFLAGS = -Wall -Wextra -Werror -g
NASM = nasm
NASM_FLAGS = -f elf64 -g -F dwarf
NAME = libasm.a
TEST_NAME = test_libasm
BUILD = obj

HEADERS = includes/libasm.h includes/tests.h
INC = -Iincludes

SFILES = ft_strlen ft_strcpy ft_strcmp ft_write ft_read ft_strdup ft_calloc
OBJS = $(addprefix $(BUILD)/, $(SFILES:=.o))

TFILES = main test_strlen test_strcpy test_strcmp test_write test_read test_strdup test_calloc
TEST_SRCS = $(addprefix tests/, $(TFILES:=.c))

all : $(NAME)

$(BUILD)/%.o : src/%.s
	mkdir -p $(@D)
	$(NASM) $(NASM_FLAGS) $< -o $@

$(NAME) : $(OBJS)
	ar rcs $(NAME) $(OBJS)

$(TEST_NAME) : $(TEST_SRCS) $(HEADERS) $(NAME)
	$(CC) $(CFLAGS) $(INC) $(TEST_SRCS) -L. -lasm -o $(TEST_NAME)

test : $(TEST_NAME)

run : test
	./$(TEST_NAME)

clean:
	rm -rf $(BUILD)

fclean: clean
	rm -f $(NAME) $(TEST_NAME)

re: fclean
	$(MAKE) all

.PHONY : re fclean clean all test run