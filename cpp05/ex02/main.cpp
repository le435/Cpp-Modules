#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "AForm.hpp"

int main(){
    srand(time(0));
    {
        Bureaucrat b("Sh", 137);
        ShrubberyCreationForm f("f1");
        b.signForm(f);
        b.executeForm(f);
    }
    std::cout << "\n-----------------------------" << std::endl;
    {
        Bureaucrat b("robo", 45);
        RobotomyRequestForm f("f2");
        b.signForm(f);
        b.executeForm(f);
    }
    std::cout << "\n-----------------------------" << std::endl;
    {
        Bureaucrat b("Pres", 5);
        PresidentialPardonForm f("f3");
        b.signForm(f);
        b.executeForm(f);
    }
    

    
}
    
