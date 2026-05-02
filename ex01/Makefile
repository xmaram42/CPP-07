
CXX      := c++
CXXFLAGS := -Wall -Werror -Wextra -std=c++98
NAME     := itre

FILES    := main.cpp 
OBJ      := $(FILES:.cpp=.o)
HEADER   := itre.hpp 

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp $(HEADER)
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re