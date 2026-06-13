#include "AForm.hpp"
AForm::AForm(const std::string &name, int gradeToSign, int gradeToExecute)
:_name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
    if(gradeToSign < 1 || gradeToExecute < 1)
        throw GradeTooHighException();
    if(gradeToSign > 150 || gradeToExecute > 150)
        throw GradeTooLowException();
    
};
AForm::AForm(const AForm &other)
    : _name(other._name), _isSigned(other._isSigned), _gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute){
    
};
AForm & AForm::operator=(const AForm &other){
    if(this != &other)
        this->_isSigned = other._isSigned;
    return *this;

};
AForm::~AForm(){
    
};

const std::string &AForm::getName()const{
    return this->_name;
};
bool AForm::getIsSigned()const{
    return this->_isSigned;
};
int AForm::getGradeToSign()const{
    return this->_gradeToSign;
};
int AForm::getGradeToExecute()const{
    return this->_gradeToExecute;
};
void AForm::beSigned(const Bureaucrat &b){
    if(b.getGrade() <=  _gradeToSign)
        this->_isSigned = true;
    else
        throw GradeTooLowException();
};


std::ostream & operator << (std::ostream &os, const AForm &f){
    os << "name " << f.getName() 
    << " is Signed " << f.getIsSigned()
    << " grade ToSign " << f.getGradeToSign()
    << " grade ToExecute " << f.getGradeToExecute();
    return os;
}

void AForm::execute(Bureaucrat const & executor) const{
    if(!_isSigned)
        throw NotSignedException();
    if(executor.getGrade() > _gradeToExecute)
        throw GradeTooLowException();
    mission();
}
