prog = sed_is_for_losers
comp = c++
CFLAGE = -Wall -Wextra -Werror -std=c++98

src = main.cpp replace.cpp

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
