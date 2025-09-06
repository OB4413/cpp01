#include "Zombie.hpp"

int main(){
	Zombie *the_zombie = newZombie("ousama");
	the_zombie->announce();
	delete the_zombie;
	randomChump("Foo");
	return 0;
}
