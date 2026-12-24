#pragma once
#include "Bureaucrat.hpp"


class	Bureaucrat;

class	Form
{
	private:
		const std::string _name;
		bool _signed;
		const int _gradeToSign;
		const int _gradeToExec;

	public:
		Form();
		Form(const Form& original);
		Form& operator=(const Form &other);
		Form(const std::string name, const int gradeToSign, const int gradeToExec);
		~Form();

		const std::string getName() const;
		bool getSigned() const;
		int getGradeToSign() const;
		int getGradeToExec() const;
		void beSigned(const Bureaucrat& b);
		
		class GradeTooHighException: public std::exception{
			public:
				const char *what() const throw();
		};
		class GradeTooLowException: public std::exception{
			public:
				const char *what() const throw();
		};
};

std::ostream& operator<<(std::ostream& out, const Form& f);