#include "Bureaucrat.hpp"
#include "Form.hpp"
//#include <regex>


int	main()
{
	//Firma con signForm()
	try {
		Form 		contrato("Contrato", 50, 20);
		Bureaucrat 	juan("Juan", 150);
		Bureaucrat 	eva("Eva", 50);
		Bureaucrat	malolo("Malolo", 23);

		std::cout << contrato << std::endl;
		juan.signForm(contrato);
		std::cout << "Firmado: " << (contrato.getSigned() ? "yes (1)" : "no (0)") << std::endl;
		eva.signForm(contrato);
		std::cout << "Firmado: " << (contrato.getSigned() ? "yes (1)" : "no (0)") << std::endl;
		malolo.signForm(contrato);
		std::cout << "Firmado: " << (contrato.getSigned() ? "yes (1)" : "no (0)") << std::endl;
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;
	
	//Formulario con grado demasiado bajo (constructor primer if)
	try {
		Form	malo("Malo", 0, 20);
		std::cout << "Esto no se imprime" << std::endl;
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;

	//Formulario con grado demasiado bajo (constructor segundo if)
	try {
		Form	malo2("Malo2", 50, 200);
		std::cout << "Esto no se imprime" << std::endl;
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;

	//beSigned() directo
	try {
		Form		permiso("Permiso", 50, 20);
		Bureaucrat	luis("Luis", 51);

		permiso.beSigned(luis);
		std::cout << "Esto no se imprime" << std::endl;
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;

	//Copia de un formulario firmado
	try {
		Form		original("Original", 50, 20);
		Bureaucrat	eva("Eva", 50);

		eva.signForm(original);
		Form copia(original);
		std::cout << copia << std::endl;
	} catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}


	return 0;
}