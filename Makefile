# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/07 20:45:54 by asanz-vi          #+#    #+#              #
#    Updated: 2025/10/25 08:04:15 by asanz-vi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

CC = gcc
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs
RM = rm -f

SRC = 	ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c ft_isprint.c \
		ft_strlen.c ft_memset.c ft_bzero.c ft_memcpy.c ft_memmove.c ft_strlcpy.c ft_strlcat.c \
		ft_toupper.c ft_tolower.c ft_strchr.c ft_strrchr.c ft_strncmp.c ft_memchr.c ft_memcmp.c \
		ft_strnstr.c ft_atoi.c ft_calloc.c ft_strdup.c ft_substr.c ft_itoa.c ft_striteri.c ft_strjoin.c \
		ft_strtrim.c ft_split.c ft_strmapi.c ft_putchar_fd.c ft_putstr_fd.c ft_putendl_fd.c ft_putnbr_fd.c \

BONUSSRC = ft_lstnew.c ft_lstadd_front.c ft_lstadd_back.c ft_lstsize.c ft_lstlast.c \
			ft_lstdelone.c ft_lstclear.c ft_lstiter.c ft_lstmap.c

INCLUDE = libft.h

OBJS = $(SRC:%.c=%.o)

BONUSOBJS = $(BONUSSRC:%.c=%.o)

NAME = libft.a

# Default target
all: $(NAME)

# Build the library
$(NAME): $(OBJS)
	@$(AR) $(NAME) $(OBJS)
	@echo "✅ libft.a created"

# Compile .c to .o
%.o: %.c $(INCLUDE)
	@$(CC) $(CFLAGS) -c $< -o $@

# Bonus target
bonus: $(OBJS) $(BONUSOBJS)
	@$(AR) $(NAME) $(OBJS) $(BONUSOBJS)
	@echo "✨ Bonus files added to libft.a"

# Clean object files
clean:
	@$(RM) $(OBJS) $(BONUSOBJS)
	@echo "🧹 Object files removed"

# Clean everything
fclean: clean
	@$(RM) $(NAME)
	@echo "🗑️ libft.a removed"

# Rebuild from scratch
re: fclean all

.PHONY: all clean fclean re bonus