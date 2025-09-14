#ifndef CLAPTRAP_H
# define CLAPTRAP_H
# include <iostream>
# include <string>

class ClapTrap
{
protected:
    std::string name = "";
    int hit_points = 10;
    int energy_points = 10;
    int attack_damage = 0;
public:
    ClapTrap();
    ClapTrap(std::string name);
    virtual ~ClapTrap();
    virtual void attack(const std::string& target);
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);
};

#endif