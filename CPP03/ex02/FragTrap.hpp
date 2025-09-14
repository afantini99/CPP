#ifndef FRAGTRAP_H
# define FRAGTRAP_H
# include <iostream>
# include <string>
# include "ClapTrap.hpp"

class FragTrap : public ClapTrap
{
public:
	FragTrap(std::string name);
	~FragTrap();
	FragTrap(FragTrap const &other_trap);
	FragTrap& operator=(FragTrap const &other_trap);
	void highFivesGuys(void);
};

#endif