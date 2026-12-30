#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <cstdlib>
#include <ctime>


int main()
{
	srand(time(NULL));
	try {
		Bureaucrat	juan("Juan", 1);
		PresidentialPardonForm perdon("Antonio");

		juan.signForm(perdon);
		std::cout << "Firmado: " << (perdon.getSigned() ? "yes (1)" : "no (0)") << std::endl;
		juan.executeForm(perdon);
		
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;
	std::cout << "Robotomy Request Form" << std::endl;
	try {
		Bureaucrat	ndWorker("ndWorker", 44);
		RobotomyRequestForm robot("Currante");
		ndWorker.signForm(robot);
		ndWorker.executeForm(robot);
		std::cout << "Firmado: " << (robot.getSigned() ? "yes (1)" : "no (0)") << std::endl;
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;
	std::cout << "Shrubbery Creation Form" << std::endl;
	try {
		Bureaucrat	tsFile("stFile", 1);
		ShrubberyCreationForm arFile("putoFile");
		tsFile.signForm(arFile);
		tsFile.executeForm(arFile);
		std::cout << "Creado: " << (arFile.getSigned() ? "yes (1)" : "no (0)") << std::endl;
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
}