# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/19 11:30:27 by pmunoz-p          #+#    #+#              #
#    Updated: 2025/10/22 22:20:32 by pmunoz-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = harlMain

CPP = c++
FLAGS = -Wall -Wextra -Werror -std=c++98

SRC = Harl.cpp main.cpp 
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