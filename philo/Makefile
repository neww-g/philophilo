# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: gwrigaul <gwrigaul@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/26 15:58:59 by gwrigaul          #+#    #+#              #
#    Updated: 2026/06/22 15:51:27 by gwrigaul         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME			=	philo
CC				=	cc
CFLAGS_DEBUG	=	-Og -g3 -Wshadow -Wpadded -Wconversion					\
					-Wmissing-declarations 	-Wstrict-prototypes -Wundef 	\
					-Wmissing-prototypes -Wold-style-definition -Winline	\
					-Wsign-conversion -Wcast-align -Wcast-qual				\
					-Wwrite-strings -Wuninitialized -Wdouble-promotion		\
					-Wfloat-equal -Wvla -Wnull-dereference -Wformat=2		\
					-fstack-protector-strong -pthread
CFLAGS			=	-Wall -Wextra -Werror -I. $(CFLAGS_DEBUG)
RM				=	rm -f

SRC_DIR 		=	src
OBJ_DIR			=	obj

SRC_FIL 		=	eat_sleep_repeat.c		\
					global_parsing.c		\
					parsing_cases.c			\
					parsing_utils.c			\
					create_thread.c			\
					table_struct.c			\
					full_clean.c			\
					get_times.c				\
					monitor.c				\
					prints.c				\
					main.c

SRC				=	$(addprefix $(SRC_DIR)/, $(SRC_FIL))
OBJ				=	$(addprefix $(OBJ_DIR)/, $(SRC_FIL:.c=.o))
HEA				=	philo.h

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(OBJ) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) -r $(OBJ_DIR)

fclean: clean
	$(RM) $(NAME)

re: fclean
	make all

.PHONY: all clean fclean re
