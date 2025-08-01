# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jhvalenc <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/06/09 15:51:30 by jhvalenc          #+#    #+#              #
#    Updated: 2025/06/09 15:59:45 by jhvalenc         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME_SO_LONG = so_long

RM = rm -f
CC = cc
CFLAGS = -Wall -Werror -Wextra
AR = ar rcs

MLX_DIR = minilibx-linux
MLX_LIB = $(MLX_DIR)/libmlx.a

PRINTF_DIR = ft_printf
PRINTF_LIB = $(PRINTF_DIR)/libftprintf.a

L_FLAGS = -L$(PRINTF_DIR) -lftprintf -L$(MLX_DIR) -lmlx
MLX_FLAGS = -lXext -lX11 -lm

SRCS_SO_LONG = main.c
SRCS_MAPS = $(wildcard maps/*.c)
SRCS_TEXTURES = $(wildcard textures/*.c)
SRCS_UTILS = $(wildcard utils/*.c)
SRCS_UTILS_LIBFT = $(wildcard utils_libft/*.c)
SRCS_GNL = $(wildcard get_next_line/*.c)

HEADER = so_long.h get_next_line/get_next_line.h

OBJS_SO_LONG = $(SRCS_SO_LONG:.c=.o)
OBJS_MAPS = $(SRCS_MAPS:.c=.o)
OBJS_TEXTURES = $(SRCS_TEXTURES:.c=.o)
OBJS_UTILS = $(SRCS_UTILS:.c=.o)
OBJS_UTILS_LIBFT = $(SRCS_UTILS_LIBFT:.c=.o)
OBJS_GNL = $(SRCS_GNL:.c=.o)

ALL_OBJS = $(OBJS_SO_LONG) $(OBJS_MAPS) $(OBJS_TEXTURES) $(OBJS_UTILS) $(OBJS_UTILS_LIBFT) $(OBJS_GNL)

all: $(NAME_SO_LONG)

$(NAME_SO_LONG): $(ALL_OBJS) $(PRINTF_LIB) $(MLX_LIB)
	$(CC) $(CFLAGS) $(ALL_OBJS) $(L_FLAGS) $(MLX_FLAGS) -o $@
	@echo "$(NAME_SO_LONG) compilado"

$(PRINTF_LIB):
	@make -C $(PRINTF_DIR)

$(MLX_LIB):
	@make -C $(MLX_DIR)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -I. -I$(PRINTF_DIR) -I$(MLX_DIR) -c $< -o $@

clean:
	$(RM) $(ALL_OBJS)
	@make -C $(PRINTF_DIR) clean
	@make -C $(MLX_DIR) clean

fclean: clean
	$(RM) $(NAME_SO_LONG)
	@make -C $(PRINTF_DIR) fclean
	@make -C $(MLX_DIR) clean

re: fclean all

.PHONY: all clean fclean re
