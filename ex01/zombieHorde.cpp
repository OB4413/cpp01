#include "Zombie.hpp"

Zombie*	ZombieHorde(int N, std::string name){
	Zombie *horde_of_Zombie = new Zombie[N];

	for (int i = 0; i < N; i++)
	{
		horde_of_Zombie[i].set_name(name);
		horde_of_Zombie[i].announce();
	}
	return (horde_of_Zombie);
}
