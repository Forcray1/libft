# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/29 23:50:07 by martin            #+#    #+#              #
#    Updated: 2025/11/04 14:20:44 by mlorenzo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc

FLAGS = -Wall -Werror -Wextra

NAME = libft.a

SRC = ft_atoi.c\
		ft_bzero.c\
		ft_calloc.c\
		ft_isalnum.c\
		ft_isalpha.c\
		ft_isascii.c\
		ft_isdigit.c\
		ft_isprint.c\
		ft_itoa.c\
		ft_memchr.c\
		ft_memcmp.c\
		ft_memcpy.c\
		ft_memmove.c\
		ft_memset.c\
		ft_putchar_fd.c\
		ft_putendl_fd.c\
		ft_putnbr_fd.c\
		ft_putstr_fd.c\
		ft_split.c\
		ft_strchr.c\
		ft_strdup.c\
		ft_striteri.c\
		ft_strjoin.c\
		ft_strlcat.c\
		ft_strlcpy.c\
		ft_strlen.c\
		ft_strmapi.c\
		ft_strncmp.c\
		ft_strnstr.c\
		ft_strrchr.c\
		ft_strtrim.c\
		ft_substr.c\
		ft_tolower.c\
		ft_toupper.c\

B_SRC = ft_lstnew.c\
		ft_lstadd_front.c\
		ft_lstsize.c\
		ft_lstlast.c\
		ft_lstadd_back.c\
		ft_lstdelone.c\
		ft_lstclear.c\
		ft_lstiter.c\
		ft_lstmap.c\

OBJECT = $(SRC:.c=.o)

B_OBJECT = $(B_SRC:.c=.o)

all: $(NAME)

.c.o : 
	${CC} ${FLAGS} -c $< -o ${<:.c=.o}

$(NAME): $(OBJECT) $(HEADERS)
	@ar rc $(NAME)  $(OBJECT)
	@ranlib $(NAME)

clean:
	@rm -rf $(OBJECT) $(B_OBJECT)

fclean: clean
	@rm -rf $(NAME)

re : fclean all

bonus:		${OBJECT} ${B_OBJECT}
			@ar rc ${NAME} ${B_OBJECT}
			@ranlib ${NAME}

.PHONY: all bonus re clean fclean 
