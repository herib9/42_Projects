#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <cstdlib>
#include <ctime>


int main()
{
	srand(time(NULL));

	std::cout << "--- 1. Perdon Presidencial ---" << std::endl;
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

	std::cout << "--- 2. Robotomia Request Form ---" << std::endl;
	try {
		Bureaucrat	ndWorker("ndWorker", 44);
		RobotomyRequestForm robot("Currante");

		ndWorker.signForm(robot);
		std::cout << "Firmado: " << (robot.getSigned() ? "yes (1)" : "no (0)") << std::endl;
		int i = 0;
		while (i < 5){
			ndWorker.executeForm(robot);
			i++;
		}
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;
	
	std::cout << "--- 3. Arbustos ---" << std::endl;
	try {
		Bureaucrat	tsFile("stFile", 1);
		ShrubberyCreationForm arFile("putoFile");

		tsFile.signForm(arFile);
		std::cout << "Firmado: " << (arFile.getSigned() ? "yes (1)" : "no (0)") << std::endl;
		tsFile.executeForm(arFile);
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "--- 4. Ejecutar sin Firmar ---" << std::endl;
	try {
		Bureaucrat	ana("Ana", 1);
		ShrubberyCreationForm sinFirmar("parque");

		ana.executeForm(sinFirmar);
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "--- 5. Grado insuficiente para firmar ---" << std::endl;
	try {
		Bureaucrat	luis("Luis", 150);
		ShrubberyCreationForm bosque("bosque");

		luis.signForm(bosque);
		std::cout << "Firmado: " << (bosque.getSigned() ? "yes (1)" : "no (0)") << std::endl;
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "--- 6. Puede firmar, pero no ejecutar ---" << std::endl;
	try {
		Bureaucrat	eva("Eva", 140);
		ShrubberyCreationForm jardin("jardin");

		eva.signForm(jardin);
		eva.executeForm(jardin);
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;

	std::cout << "--- 7. Copia y asignacion ---" << std::endl;
	try {
		Bureaucrat	jefe("Jefe", 1);
		PresidentialPardonForm original("Bob");
		PresidentialPardonForm otro("Marta");

		jefe.signForm(original);
		PresidentialPardonForm copia(original);
		std::cout << "Copia firmada: " << (copia.getSigned() ? "yes (1)" : "no (0)") << std::endl;
		otro = original;
		std::cout << "Otro firmado: " << (otro.getSigned() ? "yes (1)" : "no (0)") << std::endl;
		jefe.executeForm(otro);
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	return (0);
}