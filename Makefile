NAME = build/lib/library.a

TEST_LIB = build/lib/test.a

SOURCES := $(shell find $(SRC_DIR) -mindepth 2 -name '*.c')


OBJECTS = $(patsubst src/%.c,build/obj/src/%.o,$(SOURCES))

CC = cc
CFLAGS = -g
COMPRESS = ar rcs
RM = rm -f
LIB = -lraylib

MAIN_FILE = src/main.c

all: $(NAME)
	mkdir -p bin
	$(CC) -o bin/vhdl_render.out $(MAIN_FILE) $(NAME) $(LIB)


$(NAME): $(OBJECTS)
	mkdir -p $(dir $(NAME))
	$(COMPRESS) $(NAME) $(OBJECTS)


build/obj/%.o: %.c
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf build/obj
	$(RM) bin/*.out

fclean: clean
	rm -rf build

re: fclean all

lib:

.PHONY: all clean fclean re lib