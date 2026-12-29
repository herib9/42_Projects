#pragma once
#include "Bureaucrat.hpp"


class	Bureaucrat;

class	AForm
{
	private:
		const std::string _name;
		bool _signed;
		const int _gradeToSign;
		const int _gradeToExec;
		
		virtual void executeAction() const = 0;

	public:
		AForm();
		AForm(const AForm& original);
		AForm& operator=(const AForm &other);
		AForm(const std::string name, const int gradeToSign, const int gradeToExec);
		virtual ~AForm();

		const std::string getName() const;
		bool getSigned() const;
		int getGradeToSign() const;
		int getGradeToExec() const;
		void beSigned(const Bureaucrat& b);
		
		void execute(const Bureaucrat& executor) const;
		
		class GradeTooHighException: public std::exception{
			public:
				const char *what() const throw();
		};
		class GradeTooLowException: public std::exception{
			public:
				const char *what() const throw();
		};

		class FormNotSignedException: public std::exception{
			public:
				const char *what() const throw();
		}
};

std::ostream& operator<<(std::ostream& out, const AForm& f);