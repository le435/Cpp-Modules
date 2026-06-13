#include "Intern.hpp"

Intern::Intern(){
};
Intern::Intern(const Intern &other)
{
    (void)other;
};
Intern &Intern::operator=(const Intern &other){
    (void)other;
    return *this;};
Intern::~Intern(){

};
AForm *Intern::makeForm(std::string name, std::string target ){
    std::string forms[3]
        = {"Shrubbery Creation", "Robotomy Request", "Presidential Pardon"};
        int i = 0;
    while(i < 3 && forms[i] != name)
    {
        i++;
    }
    switch (i)
    {
    case 0:
        std::cout << "Intern  creates ShrubberyCreationForm ";
        return(new ShrubberyCreationForm(target));
    case 1:
        std::cout << "Intern  creates RobotomyRequestForm ";
        return(new RobotomyRequestForm(target));
    case 2:
        std::cout << "Intern  creates PresidentialPardonForm ";
        return(new PresidentialPardonForm(target));
    default:
        std::cout << "Form is not existing" << std::endl;
        return NULL;
        
    }
    
}
