#include "Form.hpp"
#include "Bureaucrat.hpp"


Form::Form(): _name("noForm"), _signed(false), _gradeToSign(150), _gradeToExec(150){}

Form::Form(const Form& original): _name(original._name), _signed(original._signed), _gradeToSign(original._gradeToSign), _gradeToExec(original._gradeToExec){}

Form &Form::operator=(const Form &other){
	if(this != &other)
		this->_signed = other._signed;
	return *this;
}

Form::Form(const std::string name, const int gradeToSign, const int gradeToExec): _name(name), _signed(false), _gradeToSign(gradeToSign), _gradeToExec(gradeToExec){
	if(gradeToSign < 1 || gradeToExec < 1)
		throw GradeTooHighException();
	if(gradeToSign > 150 || gradeToExec > 150)
		throw GradeTooLowException();
}

Form::~Form() {}

const std::string Form::getName() const{
	return (this->_name);
}

bool Form::getSigned() const{
	return (this->_signed);
}

int Form::getGradeToSign() const{
	return (this->_gradeToSign);
}

int Form::getGradeToExec() const{
	return (this->_gradeToExec);
}

void Form::beSigned(const Bureaucrat& b){
	if(b.getGrade() > this->_gradeToSign)
		throw GradeTooLowException();
	this->_signed = true;
}

const char *Form::GradeTooHighException::what() const throw(){
	return ("Grade Too High (grado demasiado alto)...");
}

const char *Form::GradeTooLowException::what() const throw(){
	return ("Grade Too Low (grado demasiado bajo)...");
}

std::ostream& operator<<(std::ostream& out, const Form& f){
	out << "Form " << f.getName();
	out << ", signed: " << f.getSigned();
	out << ", grade to sign: " << f.getGradeToSign();
	out << ", grade to execute: " << f.getGradeToExec();
	return (out);
}