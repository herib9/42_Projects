#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm(): AForm("ShrubberyCreationForm", 145, 137), _target("noTarget") {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& copy): AForm(copy), _target(copy._target) {}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm& asigcopy){
	if(this != &asigcopy){
		AForm::operator=(asigcopy);
		this->_target = asigcopy._target;
	}
	return *this;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string target): AForm("Shrubbery Creation Form (formulario de creacion de arbustos)", 145, 137), _target(target){
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::executeAction() const{
	std::string archivo = _target + "_shrubbery";
	std::ofstream file(archivo.c_str());
	file << "Shrubbery" << std::endl;
	file << "    *           *" << std::endl;
	file << "   ***         ***" << std::endl;
	file << "  *****       *****" << std::endl;
	file << " *******     *******" << std::endl;
	file << "    |           |" << std::endl;
	file << "    |           |" << std::endl;
	file.close();
}