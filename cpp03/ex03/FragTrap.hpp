# ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

#include "ClapTrap.hpp" 

class FragTrap : virtual public ClapTrap
{
    private :
        std::string name;
    public :
        FragTrap(std::string n);
        FragTrap(const FragTrap& f);
        FragTrap& operator=(const FragTrap& f);
        void highFivesGuys(void);
        ~FragTrap(); 


};

#endif
