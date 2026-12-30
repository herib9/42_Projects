#pragma once
#include "AForm.hpp"

class RobotomyRequestForm : public AForm{
	private:
		std::string _target;
		virtual void executeAction() const;

	public:
		RobotomyRequestForm();
		RobotomyRequestForm(const RobotomyRequestForm& copy);
		RobotomyRequestForm& operator=(const RobotomyRequestForm &asigcopy);
		RobotomyRequestForm(const std::string target);
		~RobotomyRequestForm();


};