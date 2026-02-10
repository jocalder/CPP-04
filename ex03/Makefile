NAME	=		a.out

C++		=		c++

FLAGS	=		-Wall -Werror -Wextra -std=c++98

SRCS	=		AMateria.cpp Character.cpp Cure.cpp Ice.cpp MateriaSource.cpp \
				ICharacter.cpp main.cpp \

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