
#include "Zombie.hpp"

int main() {
    int N = 5;
    Zombie* Zombies = zombieHorde(N, "zombieHorde");

    for (int i = 0; i < N; i++)
        Zombies[i].announce();

    delete[] Zombies;
    return 0;


}
