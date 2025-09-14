#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name)
{
	std::cout << "FragTrap constructor called" << std::endl;
	this->name = name;
	hit_points = 100;
    energy_points = 100;
    attack_damage = 30;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap destructor called" << std::endl;
}

FragTrap::FragTrap(FragTrap const &other_trap)
{
	*this = other_trap;
}

FragTrap& FragTrap::operator=(FragTrap const &other_trap)
{
	this->name = other_trap.name;
	this->hit_points = other_trap.hit_points;
	this->energy_points = other_trap.energy_points;
	this->attack_damage = other_trap.attack_damage;
    std::cout << "FragTrap constructor called with a copy" << std::endl;
	return (*this);
}

void FragTrap::highFivesGuys()
{
	std::cout << "Who wants a positive high five??" << std::endl;
}