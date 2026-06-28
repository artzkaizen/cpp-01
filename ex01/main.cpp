#include "Zombie.hpp"
#include <iostream>

int	main(void)
{
	int	N = 5;

	std::cout << "--- Creating a horde of " << N << " zombies ---" << std::endl;
	Zombie*	horde = zombieHorde(N, "Horde");

	for (int i = 0; i < N; i++)
		horde[i].announce();

	std::cout << "\n--- Deleting the horde ---" << std::endl;
	delete[] horde;

	std::cout << "\n--- Edge case: N = 0 ---" << std::endl;
	Zombie*	empty = zombieHorde(0, "Nobody");
	if (empty == NULL)
		std::cout << "zombieHorde(0) returned NULL as expected" << std::endl;
	delete[] empty;

	return (0);
}
