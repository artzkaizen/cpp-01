#include "Zombie.hpp"

// A SINGLE allocation of N zombies (new[]), then each is named.
// Must be freed with delete[] (matching new[]).
Zombie*	zombieHorde(int N, std::string name)
{
	if (N <= 0)
		return (NULL);

	Zombie*	horde = new Zombie[N];

	for (int i = 0; i < N; i++)
		horde[i].setName(name);

	return (horde);
}
