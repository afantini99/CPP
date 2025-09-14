#include "ClapTrap.hpp"

int main()
{
    ClapTrap x("Robert");
    ClapTrap trap(x);


    trap.attack("Gianni");
    trap.takeDamage(5);
    trap.attack("Luigi");
    trap.beRepaired(2);
    trap.attack("Luigi");
    trap.attack("Luigi");
    trap.attack("Luigi");
    trap.takeDamage(5);
    trap.attack("Piero");
    trap.attack("Luigi");
    trap.attack("Luigi");
    trap.takeDamage(5);
    trap.attack("Paolo");
    trap.attack("Luigi");
}