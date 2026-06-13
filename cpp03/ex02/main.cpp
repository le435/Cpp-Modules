#include "FragTrap.hpp"
int main()
{
    // ClapTrap c("palyer 1");
    // ClapTrap c2 = c;

    // c.attack("target 1");
    // c.takeDamage(5);
    // c.beRepaired(3);


    // c2.attack("target 2");

    FragTrap s(" enemy ");
    // s.takeDamage(1);
    // s.beRepaired(10);
    // s.guardGate();
    
    for (int i = 0; i < 60; ++i)
    {
        std::cout << i;
        s.attack(" target_o_o ");
        std::cout << " " << std::endl;
    }
}
