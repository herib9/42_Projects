#pragma once
#include "AForm.hpp"

class PresidentialPardonForm : public AForm{
	private:
		std::string _target;
		virtual void executeAction() const;

	public:
		PresidentialPardonForm();
		PresidentialPardonForm(const PresidentialPardonForm& original);
		PresidentialPardonForm& operator=(const PresidentialPardonForm &other);
		PresidentialPardonForm(const std::string target);
		~PresidentialPardonForm();


};