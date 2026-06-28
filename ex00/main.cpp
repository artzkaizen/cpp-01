#include "Zombie.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "--- Heap zombie (newZombie) ---" << std::endl;
	Zombie*	heapZombie = newZombie("HeapFoo");
	heapZombie->announce();
	delete heapZombie;

	std::cout << "\n--- Stack zombie (randomChump) ---" << std::endl;
	randomChump("StackBar");

	return (0);
}
