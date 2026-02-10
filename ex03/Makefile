NAME	=		a.out

C++		=		c++

FLAGS	=		-Wall -Werror -Wextra -std=c++98

SRCS	=		\

OBJS	=		$(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(C++) $(FLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp
	$(C++) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re