#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string n) 
{
    this->name = n;
    this->HitPoint = 10;
    this->EnergyPoint = 10;
    this->AttackDamage = 0;
    std::cout << "the constructors is called for " << name << std::endl;

};
ClapTrap::ClapTrap(const ClapTrap& obj_data){
    *this = obj_data;
    std::cout << "the copy cnstructor called" << std::endl;
   
};
ClapTrap& ClapTrap::operator=(const ClapTrap& obj_data)
{
    std::cout << "the copy assignement is called " << std::endl;
    name = obj_data.name;
    HitPoint = obj_data.HitPoint;
    EnergyPoint = obj_data.EnergyPoint;
    AttackDamage = obj_data.AttackDamage;
    return(*this);
}
void ClapTrap::attack(const std::string& target){
    if(HitPoint <= 0 || EnergyPoint <= 0)
    {
        std::cout << "ClapTrap " << name << " has no energy or HP left to attack!" << std::endl;
        return;
    }
    EnergyPoint--;
    std::cout << name <<" attacks " << target << " causing " << AttackDamage << " point of damage!" << std::endl;
};

void ClapTrap::takeDamage(unsigned int amount){
    if (amount >= HitPoint) {
        HitPoint = 0;
        std::cout << "ClapTrap " << name << " is dead!" << std::endl;
    } else {
        HitPoint -= amount;
        std::cout << "ClapTrap " << name << " takes " << amount 
                  << " points of damage! HitPpoint: " << HitPoint << std::endl;
    }
}


void ClapTrap::beRepaired(unsigned int amount){
    if(HitPoint <= 0 || EnergyPoint <= 0)
        return;
    EnergyPoint--;
    HitPoint += amount;
    std::cout << "ClapTrap " << name << " repairs itself for " << amount << "Current HitPoint: " << HitPoint << std::endl;
    
};

ClapTrap::~ClapTrap(){
    std::cout << "the destructor is called " << std::endl;
};
