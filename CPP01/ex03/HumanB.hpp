#include "Weapon.hpp"

class HumanB
{
public:
	std::string name;
	Weapon *weapon;
	HumanB(std::string name);
	~HumanB();
	void attack(void);
	void setWeapon(Weapon &weapon);
};

