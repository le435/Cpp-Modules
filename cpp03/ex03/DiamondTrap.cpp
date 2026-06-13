#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(std::string n): ClapTrap(n+ "_clap_name"), ScavTrap(n), FragTrap(n)
{
    this->HitPoint = FragTrap::HitPoint;
    this->EnergyPoint = ScavTrap::EnergyPoint;
    this->AttackDamage = FragTrap::AttackDamage;
}

DiamondTrap::DiamondTrap(const DiamondTrap& s):ClapTrap(s),  ScavTrap(s), FragTrap(s), name(s.name){
    std::cout << " DiamondTrap copy constroctor called " << std::endl;
    HitPoint = s.HitPoint;
    EnergyPoint = s.EnergyPoint;
    AttackDamage = s.AttackDamage;

}
DiamondTrap& DiamondTrap::operator=(const DiamondTrap& s){
    std::cout << " copy assignement operator DiamondTrap is called " << std::endl;
    ClapTrap::operator=(s);
    ScavTrap::operator=(s);
    FragTrap::operator=(s);
    this->name = s.name;
    return (*this);
}

void DiamondTrap::whoAmI()
{
    std::cout << " i am DiamondTrap " << name << "and ClapTrap name" << ClapTrap::name << std::endl;
}


DiamondTrap::~DiamondTrap()
{
    std::cout << "Destroctor DiamondTrap is called " << std::endl;
} 
