#ifndef FORM_HPP
# define FORM_HPP

# include "Bureaucrat.hpp"

class	Bureaucrat;

class Form 
{
private:
    const std::string name;
    bool    s;
    int     sgrade;
    int     egrade;
    void checkGrade();
public:
    Form(std::string name, int sgrade, int egrade);
    ~Form();
    Form(Form &other_form);
	Form & operator=(Form &other_form);
    
    class GradeTooHighException : public std::exception
	{
		public:
			virtual const char* what() const throw();
	};
	class GradeTooLowException : public std::exception
	{
		public:
			virtual const char* what() const throw();
	};
    
    std::string getName();
    int getSGrade();
    int getEGrade();
    int beSigned(Bureaucrat b);
};

std::ostream &operator<<(std::ostream &os, Form f);

#endif