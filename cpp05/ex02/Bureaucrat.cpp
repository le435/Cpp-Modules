#include "Bureaucrat.hpp"
Bureaucrat::Bureaucrat(const std::string &name, int grade): _name(name), _grade(grade){
    if(_grade < 1)
        throw GradeTooHighException();
    if(_grade > 150)
        throw GradeTooLowException();
}
Bureaucrat::Bureaucrat(const Bureaucrat &other): _name(other._name), _grade(other._grade){
}
Bureaucrat & Bureaucrat::operator=(const Bureaucrat &other){
    if (this != &other)
        _grade = other._grade;
    return *this;
}
Bureaucrat::~Bureaucrat(){

}
const std::string &Bureaucrat::getName()const{
    return _name;
}
int Bureaucrat::getGrade() const{
    return _grade;
}


void Bureaucrat::incrementGrade(){
    if(_grade -1 < 1)
        throw GradeTooHighException();
    _grade--;  
}
void Bureaucrat::decrementGrade(){
    if(_grade + 1 > 150)
        throw GradeTooLowException();
    _grade++;  
}

std::ostream & operator << (std::ostream &os, const Bureaucrat &b){
    os << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
    return os;
}


void Bureaucrat::signForm(AForm &b){
    try{
        b.beSigned(*this);
        std::cout << getName() << " signed " << b.getName() << std::endl;
    }
    catch(const std::exception &e){
        std::cout << this->getName() << " couldn’t sign " << b.getName() << " because " << e.what() << std::endl;
    }

}

void Bureaucrat::executeForm(AForm const & form) const{
    try
    {
       form.execute(*this);
       std::cout << _name << " exceuted " << form.getName();
    }
    catch(const std::exception& e)
    {
        std::cout << " not executed" << e.what() << std::endl;
    }
    
}
