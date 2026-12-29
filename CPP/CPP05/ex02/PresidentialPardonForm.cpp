#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(): _target("noTarget"){}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& original): _target(original._target) {}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm& other){
	if(this != &other)
		this->_target = other._target;
	return *this;
}

PresidentialPardonForm::PresidentialPardonForm(const std::string target): AForm("PresidentialPardonForm", 25, 5), _target(target){
	
}