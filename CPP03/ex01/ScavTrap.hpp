#ifndef SCAVTRAP_H
# define SCAVTRAP_H
# include <iostream>
# include <string>
# include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
public:
	ScavTrap(void);
	ScavTrap(std::string name);
	~ScavTrap();
	ScavTrap(ScavTrap const &other_trap);
	ScavTrap& operator=(ScavTrap const &other_trap);
	void attack(std::string const& target);
	void guardGate();
};

#endif