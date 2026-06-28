#include "Zombie.hpp"

// Allocates the zombie on the HEAP so it outlives this function's scope.
// The caller becomes responsible for deleting it.
Zombie*	newZombie(std::string name)
{
	return (new Zombie(name));
}
