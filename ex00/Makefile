prog = BraiiiiiiinnnzzzZ
comp = c++
CFLAGE = -Wall -Wextra -Werror -std=c++98

src = main.cpp Zombie.cpp newZombie.cpp randomChump.cpp

obj =$(src:.cpp=.o)

all : $(prog)

$(prog) : $(obj)
	$(comp) $(CFLAGE) $(obj) -o $(prog)

%.o : %.cpp
	$(comp) $(CFLAGE) -c $< -o $@

clean :
	rm -rf $(obj)

fclean : clean
	rm -rf $(prog)

re : fclean all
