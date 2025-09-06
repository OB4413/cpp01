#include "replace.hpp"


int	replace(char **av)
{
	std::ifstream infile(av[1]);

	if(!infile.is_open()){
		std::cout << "filead to open file" << av[1] << std::endl;
		return 1;
	}

	std::ofstream oufile((std::string(av[1]) + ".replace").c_str());

	if (!oufile.is_open()){
		std::cout << "filead to open file" << std::string(av[1]) + ".replace" << std::endl;
		return 1;
	}

	std::ostringstream buffer;
	buffer << infile.rdbuf();
	std::string content = buffer.str();
	size_t pos = 0;

	while ((pos = content.find(av[2], pos)) != std::string::npos)
	{
		content.erase(pos, std::string(av[2]).length());
		content.insert(pos, std::string(av[3]));
	}

	oufile << content;
	return 0;
}
