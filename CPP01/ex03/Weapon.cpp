#include "Weapon.hpp"

Weapon::Weapon(std::string type)
{
	this->type = type;
}


Weapon::~Weapon()
{
}

const std::string& Weapon::getType(void)
{
	std::string &ref = type;
	return (ref);
}

void Weapon::setType(std::string name)
{
	type = name;
}