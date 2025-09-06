#include "Harl.hpp"

void	Harl::debug(){
	{std::cout << "\"I love having extra cured meat for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!\"" << std::endl;}
}

void	Harl::info(){
	{std::cout << "\"I cannot believe adding extra cured meat costs more money. You didn’t put enough cured meat in my burger! If you did, I wouldn’t be asking for more!\"" << std::endl;}
}

void	Harl::warning(){
	{std::cout << "\"I think I deserve to have some extra cured meat for free. I’ve been coming for years whereas you started working here since last month.\"" << std::endl;}
}

void	Harl::error(){
	{std::cout << "\"This is unacceptable! I want to speak to the manager now.\"" << std::endl;}
}

void	Harl::complain(std::string level){
	int lev = -1;
	for (size_t i = 0; level[i]; i++)
		level[i] = toupper(level[i]);
	std::string cases[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	for (size_t i = 0; i < 4; i++)
	{
		if (level.compare(cases[i]) == 0)
			lev = i;
	}
	void	(Harl::*functions[4])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

	switch(lev){
		case 0:
			(this->*functions[0])();
			break;
		case 1:
			(this->*functions[1])();
			break;
		case 2:
			(this->*functions[2])();
			break;
		case 3:
			(this->*functions[3])();
			break;
		default:
			std::cout << "\"no message with this level\"" << std::endl;
	}
}
