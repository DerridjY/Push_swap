NAME = push_swap

LIBFTPROJECT_PATH = libftproject
LIBFTPROJECT = $(LIBFTPROJECT_PATH)/libft.a

CC = cc
RM = rm -f

SOURCES =   push_swap.c\
			parsing.c\
			$(SRC_DIR)/ft_split.c\
			$(SRC_DIR)/utils.c\
			$(SRC_DIR)/utils2.c\
			$(SRC_DIR)/utils_pars.c\
			$(SRC_DIR)/utils_algo_small.c\
			$(SRC_OP)/push.c\
			$(SRC_OP)/reverse_rot.c\
			$(SRC_OP)/rotate.c\
			$(SRC_OP)/swap.c\
			indexing.c\
			algo_big.c\
			algo_small.c
			

OBJETS = $(SOURCES:%.c=%.o)

SRC_DIR = useful
SRC_OP = operation

all : $(LIBFTPROJECT) $(NAME)

$(NAME):  $(OBJETS)
	$(CC) $^ -o $@ libftproject/*.a

$(LIBFTPROJECT):
	make -C $(LIBFTPROJECT_PATH)

%.o: %.c 
	$(CC) -Wall -Wextra -Werror -g3 -o $@ -c $<

clean :
	rm -f $(OBJETS)
	make -C $(LIBFTPROJECT_PATH) clean

fclean : clean
	rm -f $(NAME)
	make -C $(LIBFTPROJECT_PATH) fclean

re : fclean all

.PHONY: all clean fclean re