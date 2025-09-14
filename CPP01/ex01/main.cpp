#include "Zombie.hpp"

int main()
{
    int N = 4;
    int i = 0;
    Zombie *tmp;
    Zombie *horde = zombieHorde(N, "Luigi");
    while (i < N)
    {
        horde[i].announce();
        i++;
    }
    delete[] horde;
    return (0);
}