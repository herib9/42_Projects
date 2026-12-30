#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat(): _name("noName"), _grade(150){}

Bureaucrat::Bureaucrat(const Bureaucrat& copy): _name(copy._name), _grade(copy._grade){}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &asigcopy){
	std::cout << "BUREAUCRAT assignment operator called" << std::endl;
	if(this != &asigcopy)
		this->_grade = asigcopy._grade;
	return *this;
}

Bureaucrat::Bureaucrat(const std::string name, int grade): _name(name), _grade(grade){
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
}

Bureaucrat::~Bureaucrat(){}

const std::string Bureaucrat::getName() const{
	return (this->_name);
}

int		Bureaucrat::getGrade() const{
	return (this->_grade);
}

void	Bureaucrat::incrementGrade(){
	if(_grade - 1 < 1)
		throw GradeTooHighException();
	this->_grade--;
}

void	Bureaucrat::decrementGrade(){
	if(_grade + 1 > 150)
		throw GradeTooLowException();
	this->_grade++;
}

const char *Bureaucrat::GradeTooHighException::what() const throw(){
	return ("Grade Too High (grado demasiado alto)...");
}

const char *Bureaucrat::GradeTooLowException::what() const throw(){
	return ("Grade Too Low (grado demasiado bajo)...");
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& b){
	out << b.getName() << ", bureaucrat grade (grado burocrático) " << b.getGrade();
	return(out);
}

void Bureaucrat::signForm(AForm& f) {
	try{
		f.beSigned(*this);
		std::cout << this->_name << " signed (firmado) " << f.getName() << std::endl;
	}	catch(const std::exception &e) {
		std::cout << this->_name << " couldn't sign (no se pudo firmar) " << f.getName() << " because (porque) " << e.what() << std::endl;
	}
}

void Bureaucrat::executeForm(AForm const& f) const {
	try{
		f.execute(*this);
		std::cout << this->_name << " executed (ejecutado) " << f.getName() << std::endl;
	}	catch(const std::exception &e) {
		std::cout << this->_name << " couldn't execute (no se pudo ejecutar) " << f.getName() << " because (porque) " << e.what() << std::endl;
	}
}