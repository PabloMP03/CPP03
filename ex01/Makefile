# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/24 12:14:23 by pmunoz-p          #+#    #+#              #
#    Updated: 2025/10/22 22:25:51 by pmunoz-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

name = ClapTrap

CPP = c++
FLAGS = -std=c++98 -Wall -Wextra -Werror

SRC = ClapTrap.cpp ScavTrap.cpp main.cpp

OBJS = ${SRC:.cpp=.o}

all: ${name}

${name}: ${OBJS}
	${CPP} ${FLAGS} ${OBJS} -o ${name}

clean:
	rm -f *.o

fclean: clean
	rm -f ${name}

re: fclean all

.PHONY: all re clean fclean