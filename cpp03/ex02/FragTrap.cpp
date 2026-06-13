#include "FragTrap.hpp"

FragTrap::FragTrap(std::string n): ClapTrap(n){
    std::cout << "Constroctor FragTrap is Called" << std::endl;
    this->HitPoint = 100;
    this->EnergyPoint = 100;
    this->AttackDamage = 30;
}
FragTrap::FragTrap(const FragTrap& f): ClapTrap(f){

}
FragTrap& FragTrap::operator=(const FragTrap& obj_data){
    std::cout << "the copy assignement FragTrap is called" << std::endl;
    this->name = obj_data.name;
    this->HitPoint =obj_data.HitPoint;
    this->EnergyPoint = obj_data.EnergyPoint;
    this->AttackDamage = obj_data.AttackDamage;
    return *this;
}
void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap " << name << "request a positive high-fives" << std::endl;
}

FragTrap::~FragTrap(){
    std::cout << "Desroctor FragTrap is called" << std::endl;
}
