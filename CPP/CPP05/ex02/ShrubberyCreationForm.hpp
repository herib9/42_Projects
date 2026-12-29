#pragma once
#include "AForm.hpp"

class ShrubberyCreationForm : public AForm{
	private:
		std::string _target;
		virtual void executeAction() const;

	public:
		ShrubberyCreationForm();
		ShrubberyCreationForm(const ShrubberyCreationForm& copy);
		ShrubberyCreationForm& operator=(const ShrubberyCreationForm &asigcopy);
		ShrubberyCreationForm(const std::string target);
		~ShrubberyCreationForm();


};