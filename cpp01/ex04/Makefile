
NAME = replace
CC = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98

SRC	= main.cpp

OBJS = $(SRC:.cpp=.o)

all = $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CXXFLAGS) $(OBJS) -o $(NAME)
%.o: %.cpp 
	$(CC) $(CXXFLAGS) -c $< -o $@
clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
