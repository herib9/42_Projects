#pragma once
#include "AForm.hpp"

class PresidentialPardonForm : public AForm{
	private:
		std::string _target;
		virtual void executeAction() const;

	public:
		PresidentialPardonForm();
		PresidentialPardonForm(const PresidentialPardonForm& copy);
		PresidentialPardonForm& operator=(const PresidentialPardonForm &asigcopy);
		PresidentialPardonForm(const std::string target);
		~PresidentialPardonForm();


};