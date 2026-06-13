#include "ClapTrap.hpp"
int main()
{
    std::cout << "\n-----normal test with more hitPoinnt--------\n" << std::endl;
    ClapTrap c = ClapTrap("player 1 ");
    c.attack("target 1");
    c.takeDamage(3);

    
    std::cout << "\n-----tested when the player is dead--------\n" << std::endl;
    ClapTrap c1 = ClapTrap("player 2 ");
    c.attack("target 1");
    c.beRepaired(10);
    std::cout << std::endl;
}
