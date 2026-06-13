#include "AMateria.hpp"
AMateria::AMateria(){
    // std::cout << "the DEfault constroctor Amateria is called"<< std::endl;
};
AMateria::AMateria(std::string const & type):type(type)
{
    // std::cout << "AMateria constructor called" << std::endl;
}

AMateria::~AMateria(){
    // std::cout << "the destroctor Amateria is called"<< std::endl;
};
AMateria::AMateria(AMateria const &obj_data ):type(obj_data.type){
    // std::cout << "The Copy Constroctor Amateria is called"<< std::endl;
};
AMateria &AMateria::operator=(const AMateria &obj_data){
    // std::cout << "The Copy assignement Amateria is called"<< std::endl;
    // should not copied a diff types
    (void)obj_data;
    return *this;

};

std::string const & AMateria::getType() const{
    return type;
};
void AMateria::use(ICharacter& target){
    (void)target;
};
