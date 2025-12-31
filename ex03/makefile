NAME = worlddomination
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS_EX03 = main.cpp HumanA.cpp HumanB.cpp Weapon.cpp
OBJS_EX03 = $(SRCS_EX03:.cpp=.o)
all: $(NAME)
$(NAME): $(OBJS_EX03)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS_EX03)
clean:
	rm -f $(OBJS_EX03)
fclean: clean
	rm -f $(NAME)
re: fclean all
.PHONY: all clean fclean re