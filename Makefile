NAME = build/lib/library.a

TEST_LIB = build/lib/test.a

SRC_DIR = src
OBJ_DIR = build/obj
LIB_DIR = build/lib

SOURCES := $(shell find $(SRC_DIR) -mindepth 2 -name '*.c')

OBJECTS = $(patsubst $(SRC_DIR)/%.c,$(OBJ_DIR)/$(SRC_DIR)/%.o,$(SOURCES))

CC = cc
CFLAGS = -g
COMPRESS = ar rcs
RM = rm -f
LIB = -lraylib

MAIN_FILE = src/main.c

all: $(NAME)
	@mkdir -p bin
	$(CC) -o bin/vhdl_render.out $(MAIN_FILE) $(NAME) $(LIB)

$(NAME): $(OBJECTS)
	@mkdir -p $(dir $(NAME))
	$(COMPRESS) $(NAME) $(OBJECTS)

$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)
	$(RM) bin/*.out

fclean: clean
	rm -rf build

re: fclean all

.PHONY: all clean fclean re