# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/16 11:20:19 by pmunoz-p          #+#    #+#              #
#    Updated: 2025/08/25 13:20:17 by pmunoz-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = pointref

CPP = c++
FLAGS = -Wall -Wextra -Werror -std=c++98

SRC = main.cpp

OBJS = ${SRC:.cpp=.o}

all: ${NAME}

${NAME}: ${OBJS}
	${CPP} ${FLAGS} ${OBJS}	-o ${NAME}

clean:
	rm -f *.o

fclean: clean
	rm -f ${NAME}

re: fclean all

.PHONY: all re clean fclean