CC = c++

FLAGS = -Wall -Werror -Wextra -std=c++98

NAME = program

SRC = ./main.cpp ./Fixed.cpp ./bsp.cpp ./Point.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

%.o: %.cpp Fixed.hpp Point.hpp
	$(CC) $(FLAGS) -c $< -o $@

$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

clean: 
	rm -f $(OBJ)

fclean: clean
	rm -rf $(NAME)

re : clean all