#include "Character.hpp"
#include <iostream>

Character::Character() : _name("default")
{
    // std::cout << "Character default constructor called" << std::endl;
    for (int i = 0; i < 4; i++)
        _inventory[i] = NULL;
}

Character::Character(std::string const & name) : _name(name)
{
    // std::cout << "Character " << _name << " constructor called" << std::endl;
    for (int i = 0; i < 4; i++)
        _inventory[i] = NULL;
}

Character::Character(Character const & src) : _name(src._name)
{
    // std::cout << "Character copy constructor called" << std::endl;
    for (int i = 0; i < 4; i++)
    {
        if (src._inventory[i])
            _inventory[i] = src._inventory[i]->clone();
        else
            _inventory[i] = NULL;
    }
}

Character & Character::operator=(Character const & obj_data)
{
    // std::cout << "Character assignment operator called" << std::endl;
    if (this != &obj_data)
    {
        _name = obj_data._name;
        for (int i = 0; i < 4; i++)
        {
            if (_inventory[i])
            {
                delete _inventory[i];
                _inventory[i] = NULL;
            }
        }
        for (int i = 0; i < 4; i++)
        {
            if (obj_data._inventory[i])
                _inventory[i] = obj_data._inventory[i]->clone();
            else
                _inventory[i] = NULL;
        }
    }
    return *this;
}

Character::~Character()
{
    // std::cout << "Character " << _name << " destructor called" << std::endl;
    for (int i = 0; i < 4; i++)
    {
        if (_inventory[i])
            delete _inventory[i];
    }
}

std::string const & Character::getName() const
{
    return _name;
}

void Character::equip(AMateria* m)
{
    if (!m)
        return;
    
    for (int i = 0; i < 4; i++)
    {
        if (_inventory[i] == NULL)
        {
            _inventory[i] = m;
            return;
        }
    }
}

void Character::unequip(int idx)
{
    if (idx < 0 || idx >= 4)
    {
        std::cout << "Invalid slot index" << std::endl;
        return;
    }
    
    if (_inventory[idx])
    {
        _inventory[idx] = NULL;
    }
}

void Character::use(int idx, ICharacter& target)
{
    if (idx < 0 || idx >= 4)
    {
        return;
    }
    
    if (_inventory[idx])
        _inventory[idx]->use(target);
    else
        std::cout << "No materia in slot " << idx << std::endl;
}

