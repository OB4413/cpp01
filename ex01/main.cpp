#include "Zombie.hpp"

int main()
{
	Zombie *hord_zombie = ZombieHorde(5, "foo");
	std::cout << "the horde of zombie has been created" << std::endl;
	delete[] hord_zombie;
	std::cout << "the horde of zombie has been destroyed" << std::endl;
	return 0;
}
