#include "Zombie.hpp"

int main()
{
    Zombie  *dynamicZombie = newZombie("Gigi");
    dynamicZombie->announce();
    randomChump("Pippo");
    while (1)
    {
        ;
    }
    
    delete dynamicZombie;
    return (0);
}