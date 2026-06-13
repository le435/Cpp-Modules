#include "DiamondTrap.hpp"
int main()
{

   DiamondTrap d("D1");
   d.highFivesGuys();
   d.attack("target");
   d.takeDamage(10);
   d.beRepaired(5);
   d.whoAmI();
   std::cout << std::endl;

   

}
