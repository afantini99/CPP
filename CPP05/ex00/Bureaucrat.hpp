#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <iostream>
#include <stdexcept>

class Bureaucrat 
{
private:
    const std::string name;
    int grade;
    void checkGrade();
public:
    Bureaucrat(std::string name, int grade);
    ~Bureaucrat();
    Bureaucrat(Bureaucrat &other_bureaucrat);
	Bureaucrat & operator=(Bureaucrat &other_bureaucrat);
    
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
    int getGrade();
    void incrementGrade();
    void decrementGrade();
};

std::ostream &operator<<(std::ostream os, Bureaucrat b);

#endif