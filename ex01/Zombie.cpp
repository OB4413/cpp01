#include "Zombie.hpp"

void	Zombie::set_name(std::string name){
	this->name = name;
}

void	Zombie::announce(){
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie::~Zombie(){
	std::cout << "the zombie has been destroyed" << std::endl;
}
