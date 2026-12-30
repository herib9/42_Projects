#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(): AForm("PresidentialPardonForm", 25, 5), _target("noTarget") {}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& copy): AForm(copy), _target(copy._target) {}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm& asigcopy){
	if(this != &asigcopy){
		AForm::operator=(asigcopy);
		this->_target = asigcopy._target;
	}
	return *this;
}

PresidentialPardonForm::PresidentialPardonForm(const std::string target): AForm("Presidential Pardon Form (Formulario de indulto presidencial)", 25, 5), _target(target){
}

PresidentialPardonForm::~PresidentialPardonForm() {}

void PresidentialPardonForm::executeAction() const{
	std::cout << _target << " has been pardoned by (ha sido indultado por) Zaphod Beeblebrox." << std::endl;
}