#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name)
{
	std::cout << "ScavTrap param constructor called" << std::endl;
	this->name = name;
	hit_points = 100;
    energy_points = 50;
    attack_damage = 20;

}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap destructor called" << std::endl;
}

ScavTrap::ScavTrap(ScavTrap const &other_trap)
{
	std::cout << "Copy ScavTrap constructor called" << std::endl;
	*this = other_trap;
}

ScavTrap& ScavTrap::operator=(ScavTrap const &other_trap)
{
	this->name = other_trap.name;
	this->hit_points = other_trap.hit_points;
	this->energy_points = other_trap.energy_points;
	this->attack_damage = other_trap.attack_damage;
    std::cout << "ScavTrap equal oprator called" << std::endl;
	return (*this);
}

void ScavTrap::attack(std::string const& target)
{
	if (energy_points > 0)
	{
		std::cout << "ScavTrap " << name << " attacks " << target << ", causing " << attack_damage << " points of damage! "<< std::endl;
		energy_points --;
	}
	else
		std::cout << "Not enough energy points" << std::endl;
}

void ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << name << " is now guarding the Gate!!!" << std::endl;
}