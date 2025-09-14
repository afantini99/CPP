# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: afantini <afantini@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/01/31 14:03:16 by afantini          #+#    #+#              #
#    Updated: 2024/07/18 17:21:02 by afantini         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= Array

CC			= c++
FLAGS		= -Wall -Werror -Wextra -std=c++98 -g
RM			= rm -rf

SRC			= main.cpp

OBJ			= $(SRC:.cpp=.o)

HEADER		= Array.hpp

%.o: %.cpp $(HEADER)
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(OBJ) $(HEADER)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean flcean re
