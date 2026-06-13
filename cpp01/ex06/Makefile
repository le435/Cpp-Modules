
NAME = harlFilter
CXX = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98
HEADER = Harl.hpp
SRC	= main.cpp Harl.cpp

OBJS = $(SRC:.cpp=.o)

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
