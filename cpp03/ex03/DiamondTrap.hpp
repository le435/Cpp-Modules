#ifndef DIMONDTRAP_HPP
# define DIMONDTRAP_HPP

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

class DiamondTrap : public ScavTrap , public FragTrap
{
    private:
        std::string name;
    public:
        DiamondTrap(std::string s);
        DiamondTrap(const DiamondTrap& s);
        DiamondTrap& operator=(const DiamondTrap& s);
        void whoAmI();
        ~DiamondTrap();

};

# endif
