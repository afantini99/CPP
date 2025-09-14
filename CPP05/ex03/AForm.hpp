#ifndef AFORM_HPP
# define AFORM_HPP

#include <iostream>
#include <string>
#include <stdexcept>
#include <fstream>
#include <cstdlib>
#include <ctime>

#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm 
{
protected:
    const std::string name;
    bool    s;
    int     sgrade;
    int     egrade;
    void checkGrade();
    std::string target;
public:
    AForm(std::string name, int sgrade, int egrade);
    virtual ~AForm();
    AForm(AForm &other_form);
	AForm & operator=(AForm &other_form);
    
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

    class NotSignedException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};
    
    std::string getName() const;
    int getSGrade() const;
    int getEGrade() const;
    std::string getTarget();
    bool beSigned(Bureaucrat &b);
    virtual bool execute(Bureaucrat const &executor) const = 0;
};

std::ostream &operator<<(std::ostream &os, AForm &f);

#endif