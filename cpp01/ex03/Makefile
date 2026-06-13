
NAME = violence
CC = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98
HEADER =HumanA.hpp HumanB.hpp Weapon.hpp
SRC	= main.cpp Weapon.cpp HumanA.cpp HumanB.cpp

OBJS = $(SRC:.cpp=.o)

all = $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CXXFLAGS) $(OBJS) -o $(NAME)
%.o: %.cpp $(HEADER)
	$(CC) $(CXXFLAGS) -c $< -o $@
clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
