#include "Cure.hpp"
#include <iostream>

Cure::Cure() : AMateria("cure")
{
    // std::cout << "Cure constructor called" << std::endl;
}

Cure::Cure(Cure const & src) : AMateria(src)
{
    // std::cout << "Cure copy constructor called" << std::endl;
}

Cure & Cure::operator=(Cure const & obj)
{
    // std::cout << "Cure assignment operator called" << std::endl;
    if (this != &obj)
    {
        AMateria::operator=(obj);
    }
    return *this;
}

Cure::~Cure()
{
    // std::cout << "Cure destructor called" << std::endl;
}

AMateria* Cure::clone() const
{
    return new Cure(*this);
}

void Cure::use(ICharacter& target)
{
    std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}

