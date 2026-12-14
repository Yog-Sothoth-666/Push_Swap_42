NAME    := Push_Swap
CC      := cc
CFLAGS  := -Wall -Wextra -Werror
SRC_DIR := src/
OBJ_DIR := obj/
SRCS    := src/main.c src/parse_utils.c src/parse.c src/stack.c  src/stack_ops.c  src/stack_query.c  src/utils_put.c  src/utils_str.c
OBJS    := obj/main.o obj/parse_utils.o obj/parse.o obj/stack.o  obj/stack_ops.o  obj/stack_query.o  obj/utils_put.o  obj/utils_str.o

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(OBJ_DIR)%.o: $(SRC_DIR)%.c include/push_swap.h
	mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

d: CFLAGS += -g3 -O0
d: re

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: clean d
