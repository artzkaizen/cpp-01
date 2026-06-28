#ifndef HUMANB_HPP
# define HUMANB_HPP

# include <string>
# include "Weapon.hpp"

// HumanB may NOT always have a weapon -> hold it by POINTER.
// A pointer can be NULL (unarmed) and can be reassigned later
// through setWeapon(), which matches "not always armed".
class HumanB
{
	private:
		std::string	_name;
		Weapon*		_weapon;

	public:
		HumanB(std::string name);
		~HumanB(void);

		void	setWeapon(Weapon& weapon);
		void	attack(void) const;
};

#endif
