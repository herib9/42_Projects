#pragma once
#include <iostream>
#include <string>
#include <exception>


class	AForm;

class	Bureaucrat
{
	private:
		const std::string _name;
		int _grade;

	public:
		Bureaucrat();
		Bureaucrat(const Bureaucrat& copy);
		Bureaucrat& operator=(const Bureaucrat &asigcopy);
		Bureaucrat(const std::string name, int grade);
		~Bureaucrat();

		const std::string getName() const;
		int		getGrade() const;
		void	incrementGrade();
		void	decrementGrade();
		
		class	GradeTooHighException: public std::exception{
			public:
				const char *what() const throw();
		};
		class	GradeTooLowException: public std::exception{
			public:
				const char *what() const throw();
		};

		void	signForm(AForm& f);
		void	executeForm(AForm const& f) const;
};

std::ostream& operator<<(std::ostream& out, const Bureaucrat& b);