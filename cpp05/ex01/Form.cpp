#include "Form.hpp"
Form::Form(const std::string &name, int gradeToSign, int gradeToExecute)
:_name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
    if(gradeToSign < 1 || gradeToExecute < 1)
        throw GradeTooHighException();
    if(gradeToSign > 150 || gradeToExecute > 150)
        throw GradeTooLowException();
    
};
Form::Form(const Form &other)
    : _name(other._name), _isSigned(other._isSigned), _gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute){
    
};
Form & Form::operator=(const Form &other){
    if(this != &other)
        this->_isSigned = other._isSigned;
    return *this;

};
Form::~Form(){
    
};

const std::string &Form::getName()const{
    return this->_name;
};
bool Form::getIsSigned()const{
    return this->_isSigned;
};
int Form::getGradeToSign()const{
    return this->_gradeToSign;
};
int Form::getGradeToExecute()const{
    return this->_gradeToExecute;
};
void Form::beSigned(const Bureaucrat &b){
    if(b.getGrade() <=  _gradeToSign)
        this->_isSigned = true;
    else
        throw GradeTooLowException();
};


std::ostream & operator << (std::ostream &os, const Form &f){
    os << "name " << f.getName() 
    << " is Signed " << f.getIsSigned()
    << " grade ToSign " << f.getGradeToSign()
    << " grade ToExecute " << f.getGradeToExecute();
    return os;
}
