# ifndef ScavTrap_HPP
# define ScavTrap_HPP

#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap 
{

    public:
        ScavTrap(std::string ns);
        ScavTrap(const ScavTrap& s);
        ScavTrap& operator=(const ScavTrap& obj_data);
        void guardGate();
        void attack(const std::string& target);
        ~ScavTrap();

};
#endif
