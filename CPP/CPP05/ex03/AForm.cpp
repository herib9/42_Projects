#include "AForm.hpp"
#include "Bureaucrat.hpp"


AForm::AForm(): _name("noForm"), _signed(false), _gradeToSign(150), _gradeToExec(150) {}

AForm::AForm(const AForm& copy): _name(copy._name), _signed(copy._signed), _gradeToSign(copy._gradeToSign), _gradeToExec(copy._gradeToExec) {}

AForm &AForm::operator=(const AForm &asigcopy){
	if(this != &asigcopy)
		this->_signed = asigcopy._signed;
	return *this;
}

AForm::AForm(const std::string name, const int gradeToSign, const int gradeToExec): _name(name), _signed(false), _gradeToSign(gradeToSign), _gradeToExec(gradeToExec){
	if(gradeToSign < 1 || gradeToExec < 1)
		throw GradeTooHighException();
	if(gradeToSign > 150 || gradeToExec > 150)
		throw GradeTooLowException();
}

AForm::~AForm() {}

const std::string AForm::getName() const{
	return (this->_name);
}

bool AForm::getSigned() const{
	return (this->_signed);
}

int AForm::getGradeToSign() const{
	return (this->_gradeToSign);
}

int AForm::getGradeToExec() const{
	return (this->_gradeToExec);
}

void AForm::beSigned(const Bureaucrat& b){
	if(b.getGrade() > this->_gradeToSign)
		throw GradeTooLowException();
	this->_signed = true;
}

const char *AForm::GradeTooHighException::what() const throw(){
	return ("Grade Too High (grado demasiado alto)...");
}

const char *AForm::GradeTooLowException::what() const throw(){
	return ("Grade Too Low (grado demasiado bajo)...");
}

void AForm::execute(const Bureaucrat& executor) const{
	if(this->_signed == false)
		throw FormNotSignedException();
	if(executor.getGrade() > this->_gradeToExec)
		throw GradeTooLowException();
	this->executeAction();
}

const char *AForm::FormNotSignedException::what() const throw(){
	return ("Form Not Signed (formulario no firmado)...");
}

std::ostream& operator<<(std::ostream& out, const AForm& f){
	out << "Form (formulario) " << f.getName();
	out << ", signed (firmado): " << f.getSigned();
	out << ", grade to sign (grado para firmar): " << f.getGradeToSign();
	out << ", grade to execute (grado para ejecutar): " << f.getGradeToExec();
	return (out);
}