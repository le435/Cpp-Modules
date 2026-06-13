
#include "Zombie.hpp"

Zombie::Zombie(std::string _name){
    this->name = _name;
}

Zombie::~Zombie(){
    std::cout << this->name << " is destroyed" << std::endl;
}

void Zombie::announce(void)
{
    std::cout << this->name << ":  BraiiiiiiinnnzzzZ..." << std::endl;
}
