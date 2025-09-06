#include "Zombie.hpp"

Zombie::Zombie(std::string nam){
	name = nam;
}

void	Zombie::announce(){
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie::~Zombie(){
	std::cout << "the zombie is destroyed" << std::endl;
}
