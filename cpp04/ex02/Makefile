NAME = Animal
CXX = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98
SRCS = main.cpp Animal.cpp Cat.cpp Dog.cpp Brain.cpp
HEADER = Animal.hpp Cat.hpp Dog.hpp Brain.hpp
OBJS = $(SRCS:.cpp=.o)

all : $(NAME) 

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)
%.o: %.cpp $(HEADER)
	$(CXX) $(CXXFLAGS) -c $< -o $@
clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
