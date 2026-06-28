#include "Zombie.hpp"

// Allocates the zombie on the STACK: it only needs to exist for the
// duration of this call, so it is destroyed automatically on return.
void	randomChump(std::string name)
{
	Zombie	zombie(name);

	zombie.announce();
}
