#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string ns) : ClapTrap(ns){
    std::cout << "controctor ScavTrap called " << std::endl;
    this->HitPoint = 100;
    this->EnergyPoint = 50;
    this->AttackDamage = 20;
}
ScavTrap::ScavTrap(const ScavTrap& s) : ClapTrap(s)
{
    std::cout << "ScavTrap copy constructor called" << std::endl;
}
ScavTrap& ScavTrap::operator=(const ScavTrap& obj_data)
{
    std::cout << "the copy assignement scavTrap is called" << std::endl;
    this->name = obj_data.name;
    this->HitPoint =obj_data.HitPoint;
    this->EnergyPoint = obj_data.EnergyPoint;
    this->AttackDamage = obj_data.AttackDamage;
    return *this;
}
void ScavTrap::guardGate()
{
    std::cout << "the ScaveTrap is now in Gate keeper mode" << std::endl;
}
void ScavTrap::attack(const std::string& target)
{
    if(HitPoint <= 0 || EnergyPoint <= 0)
    {
        std::cout << "ScavTrap " << name << " has no energy or HP left to attack!" << std::endl;
        return;
    }
    EnergyPoint--;
    std::cout << name <<" attacks " << target << " causing " << AttackDamage << " point of damage!" << std::endl;
}
ScavTrap::~ScavTrap(){
    std::cout << "destroctor ScavTrap called " << std::endl;

};
