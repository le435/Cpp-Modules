#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "AForm.hpp"


#include "Intern.hpp"
int main()    
{
    Intern InternTest;
    AForm* rrf;
    rrf = InternTest.makeForm("Shrubbery Creation", "Bender");


    // Bureaucrat b("hh", 1);
    // b.signForm(*rrf);
    // b.executeForm(*rrf);
    //    if (rrf)
    //     std::cout << *rrf << std::endl;
    delete rrf;
}

