#include "Zombie.hpp"



Zombie::Zombie()
{
}


Zombie::~Zombie()
{
	std::cout << getName() << " destructed" << std::endl;
}

void Zombie::setName(std::string name)
{
	this->name = name;
}

std::string Zombie::getName(void)
{
	return (name);
}

void Zombie::announce(void)
{
	std::cout << getName() << ": BraiiiiiiinnnzzzZ..." << std::endl;
}