# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/24 12:13:59 by pmunoz-p          #+#    #+#              #
#    Updated: 2025/10/22 22:26:27 by pmunoz-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

name = clapTrap

CPP = c++
FLAGS = -Wall -Wextra -Werror -std=c++98

SRC =  ClapTrap.cpp main.cpp

OBJS = ${SRC:.cpp=.o}

all: ${name}

${name}: ${OBJS}
	${CPP} ${FLAGS} ${OBJS}	-o ${name}

clean:
	rm -f *.o

fclean: clean
	rm -f ${name}

re: fclean all

.PHONY: all re clean fclean