#ifndef HUMANA_HPP
# define HUMANA_HPP

# include <string>
# include "Weapon.hpp"

// HumanA is ALWAYS armed -> hold the Weapon by REFERENCE.
// A reference cannot be null and must be bound at construction,
// which exactly matches "always has a weapon".
class HumanA
{
	private:
		std::string	_name;
		Weapon&		_weapon;

	public:
		HumanA(std::string name, Weapon& weapon);
		~HumanA(void);

		void	attack(void) const;
};

#endif
