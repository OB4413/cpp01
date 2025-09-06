#include "replace.hpp"

int main(int ac, char **av)
{
	if(ac == 4)
	{
		if (replace(av) == 1){return 1;}
	}
	else
		std::cout << "./program <filename> <s1> <s2>" << std::endl;
	return 0;
}
