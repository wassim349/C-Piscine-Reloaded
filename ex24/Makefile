# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/04 16:50:52 by wgourmat          #+#    #+#              #
#    Updated: 2026/11/04 16:50:55 by wgourmat         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = libft.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC_DIR = srcs
FILES = ft_putchar.c ft_putstr.c ft_swap.c ft_strlen.c ft_strcmp.c
SRCS = $(addprefix $(SRC_DIR)/, $(FILES))
OBJS = $(SRCS:.c=.o)
INCLUDES = -Iincludes

.PHONY: all clean fclean re

all: $(TARGET)

$(TARGET): $(OBJS)
		ar rcs $(TARGET) $@ $^

$(OBJS): $(SRCS)
		$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(TARGET)

re: fclean all
