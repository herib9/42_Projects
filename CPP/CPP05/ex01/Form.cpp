#include "Form.hpp"
#include "Bureaucrat.hpp"


Form::Form(): _name("noForm"), _signed(false), _gradeToSign(150), _gradeToExec(150){}

Form::Form(const Form& copy): _name(copy._name), _signed(copy._signed), _gradeToSign(copy._gradeToSign), _gradeToExec(copy._gradeToExec){}

Form &Form::operator=(const Form &asigcopy){
	if(this != &asigcopy)
		this->_signed = asigcopy._signed;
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
	out << "Form (formulario) " << f.getName();
	out << ", signed (firmado): " << f.getSigned();
	out << ", grade to sign (grado para firmar): " << f.getGradeToSign();
	out << ", grade to execute (grado para ejecutar): " << f.getGradeToExec();
	return (out);
}