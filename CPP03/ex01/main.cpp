#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    ScavTrap trap("Roberto");

    trap.attack("Gianni");
    trap.takeDamage(5);
    trap.attack("Luigi");
    trap.beRepaired(2);
    trap.guardGate();
    trap.attack("Luigi");
    trap.attack("Luigi");
    trap.attack("Luigi");
    trap.takeDamage(5);
    trap.attack("Piero");
    trap.attack("Luigi");
    trap.attack("Luigi");
    trap.takeDamage(5);
    trap.guardGate();
    trap.attack("Paolo");
    trap.attack("Luigi");
}