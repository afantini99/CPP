#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name)
{
    std::cout << "Constructor called" << std::endl;
    this->name = name;
}

ClapTrap::~ClapTrap()
{
    std::cout << "Destructor called" << std::endl;
}

ClapTrap::ClapTrap(ClapTrap const &other_trap)
{
	this->name = other_trap.name;
	this->hit_points = other_trap.hit_points;
	this->energy_points = other_trap.energy_points;
	this->attack_damage = other_trap.attack_damage;
    std::cout << "ClapTrap constructor called with a copy" << std::endl;
}

ClapTrap& ClapTrap::operator=(ClapTrap &other_trap)
{
	this->name = other_trap.name;
	this->hit_points = other_trap.hit_points;
	this->energy_points = other_trap.energy_points;
	this->attack_damage = other_trap.attack_damage;
	std::cout << "ClapTrap operator =" << std::endl;
	return (*this);
}

void ClapTrap::attack(const std::string& target)
{
    if (hit_points > 0 && energy_points > 0)
    {
        std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << attack_damage << " points of damage!" << std::endl;
        energy_points --;
    }
}

void ClapTrap::takeDamage(unsigned int amount)
{
    std::cout << "ClapTrap " << name << " receives " << amount << " points of damage!" << std::endl;
    hit_points -= amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (hit_points > 0 && energy_points > 0)
    {
        std::cout << "ClapTrap " << name << " repairs itself, receiving " << amount << " points of health!" << std::endl;
        hit_points += amount;
        energy_points--;
    }
}