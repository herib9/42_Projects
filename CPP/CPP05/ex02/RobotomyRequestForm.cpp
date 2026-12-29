#include "RobotomyRequestForm.hpp"
#include <cstdlib>

RobotomyRequestForm::RobotomyRequestForm(): AForm("RobotomyRequestForm", 72, 45), _target("noTarget") {}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& copy): AForm(copy), _target(copy._target) {}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm& asigcopy){
	if(this != &asigcopy){
		AForm::operator=(asigcopy);
		this->_target = asigcopy._target;
	}
	return *this;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string target): AForm("Robotomy Request Form (formulario de solicitud de robotomía)", 72, 45), _target(target){
}

RobotomyRequestForm::~RobotomyRequestForm() {}

void RobotomyRequestForm::executeAction() const{
	std::cout << "DRRRR CHAKIN CHAKIN CHAKIINNN ..." << std::endl;
	if (rand() % 2 == 0)
		std::cout << _target << " has been robotomized successfully (ha sido robotizado con exito)" << std::endl;
	else
		std::cout << _target << " could not be robotomized: the robotomy failed (no ha podido ser robotizado: la robotomía ha fallado)" << std::endl;
}