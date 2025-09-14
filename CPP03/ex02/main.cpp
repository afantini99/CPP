#include "ClapTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    FragTrap trap("Roberto");

    trap.attack("Gianni");
    trap.takeDamage(5);
    trap.attack("Luigi");
    trap.beRepaired(2);
    trap.highFivesGuys();
    trap.attack("Luigi");
    trap.attack("Luigi");
    trap.attack("Luigi");
    trap.takeDamage(5);
    trap.attack("Piero");
    trap.attack("Luigi");
    trap.attack("Luigi");
    trap.takeDamage(5);
    trap.highFivesGuys();
    trap.attack("Paolo");
    trap.attack("Luigi");
}