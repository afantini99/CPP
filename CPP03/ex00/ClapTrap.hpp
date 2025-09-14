#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP
# include <iostream>
# include <string>

class ClapTrap
{
private:
    std::string name = "";
    int hit_points = 10;
    int energy_points = 10;
    int attack_damage = 0;
public:
    ClapTrap();
    ClapTrap(std::string name);
    ClapTrap(ClapTrap const &other_trap);
    ~ClapTrap();
    ClapTrap& operator=(ClapTrap &other_trap);
    void attack(const std::string& target);
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);
};

#endif