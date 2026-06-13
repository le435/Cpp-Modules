#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "the constroctor Brain is called " << std::endl;
}
Brain::Brain(const Brain &obj_data)
{
    std::cout << "the copy constroctor Brain is called " << std::endl;
    for(int i = 0;i < 100 ; i++)
        this->ideas[i] = obj_data.ideas[i];

}
Brain &Brain::operator=(const Brain &obj_data) {
    std::cout << "The Copy assignement Cat is called " << std::endl;
    for(int i = 0;i < 100 ; i++)
        this->ideas[i] = obj_data.ideas[i];
    return *this;
};
Brain::~Brain()
{
    std::cout << "the destroctor Brain is called " << std::endl;
}


