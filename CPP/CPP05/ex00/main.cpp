#include "Bureaucrat.hpp"

int	main()
{
	try {
	Bureaucrat	a("Heri", 1);
	std::cout << a << std::endl;
	std::cout << "Incrementamos 1 el grado" << std::endl;
	a.incrementGrade();
	}	catch (const std::exception &error) {
	std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;
	
	try {
	Bureaucrat	b("Juan", 3);
	std::cout << "Vamos incrementando 1 el grado" << std::endl;
	while(1){
		std::cout << b << std::endl;
		b.incrementGrade();
	}
	std::cout << b << std::endl;
	}	catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;
	
	try {
		Bureaucrat	c("ABC", 150);
		std::cout << c << std::endl;
		std::cout << "Disminuimos 1 el grado" << std::endl;
		c.decrementGrade();
	}	catch(const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	std::cout << std::endl;

	try{
		std::cout << "Creamos un grado fuera de limites" << std::endl;
		Bureaucrat	d("failPlayer", 200);
		std::cout << "No se llega a imprimir" << std::endl;
	}	catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}

		std::cout << std::endl;
	try {
		std::cout << "Creamos uno con grado 0" << std::endl;
		Bureaucrat	d("Ana", 0);
		std::cout << "Esto no se imprime" << std::endl;
	}	catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}

	std::cout << std::endl;
	try {
		Bureaucrat	e("Eva", 10);
		Bureaucrat	copia(e);
		Bureaucrat	luis("Luis", 100);

		std::cout << copia << std::endl;
		luis = e;
		std::cout << luis << std::endl;
	}	catch (const std::exception &error) {
		std::cout << error.what() << std::endl;
	}
	return 0;
}