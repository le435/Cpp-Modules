#include "MateriaSource.hpp"
#include <iostream>

MateriaSource::MateriaSource()
{
    // std::cout << "MateriaSource constructor called" << std::endl;
    for (int i = 0; i < 4; i++)
        _templates[i] = NULL;
}

MateriaSource::MateriaSource(MateriaSource const & src)
{
    // std::cout << "MateriaSource copy constructor called" << std::endl;
    for (int i = 0; i < 4; i++)
    {
        if (src._templates[i])
            _templates[i] = src._templates[i]->clone();
        else
            _templates[i] = NULL;
    }
}

MateriaSource & MateriaSource::operator=(MateriaSource const & obj)
{
    // std::cout << "MateriaSource assignment operator called" << std::endl;
    if (this != &obj)
    {
        // Delete old templates
        for (int i = 0; i < 4; i++)
        {
            if (_templates[i])
            {
                delete _templates[i];
                _templates[i] = NULL;
            }
        }
        // Deep copy new templates
        for (int i = 0; i < 4; i++)
        {
            if (obj._templates[i])
                _templates[i] = obj._templates[i]->clone();
            else
                _templates[i] = NULL;
        }
    }
    return *this;
}

MateriaSource::~MateriaSource()
{
    // std::cout << "MateriaSource destructor called" << std::endl;
    for (int i = 0; i < 4; i++)
    {
        if (_templates[i])
            delete _templates[i];
    }
}

void MateriaSource::learnMateria(AMateria* m)
{
    if (!m)
        return;
    
    for (int i = 0; i < 4; i++)
    {
        if (_templates[i] == NULL)
        {
            _templates[i] = m->clone();
            return;
        }
    }
}

AMateria* MateriaSource::createMateria(std::string const & type)
{
    for (int i = 0; i < 4; i++)
    {
        if (_templates[i] && _templates[i]->getType() == type)
        {
            return _templates[i]->clone();
        }
    }
    return NULL;
}
