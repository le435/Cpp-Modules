#include "Ice.hpp"

Ice::Ice() : AMateria("ice")
{
    // std::cout << "The Constroctor Ice is called " << std::endl;
};
Ice::~Ice(){
    // std::cout << "The Destroctor Ice is called " << std::endl;
};
Ice::Ice(const Ice &obj): AMateria(obj){
    // std::cout << "The Copy Constroctor Ice is called " << std::endl;
};
Ice& Ice::operator=( const Ice &obj ){
    // std::cout << "The Copy Assignement Ice is called " << std::endl;
    if (this != &obj)
    {
        AMateria::operator=(obj);
    }
    return *this;
};
AMateria* Ice::clone() const
{
    return new Ice(*this);
}
void Ice::use(ICharacter& name){
    std::cout << "* shoots an ice bolt at " << name.getName() << " *" << std::endl;
};
