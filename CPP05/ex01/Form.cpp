#include "Form.hpp"

Form::Form(std::string name, int sgrade, int egrade): name(name), sgrade(sgrade), egrade(egrade)
{
	std::cout << "Constructor called" << std::endl;
    s = false;
	checkGrade();
}

Form::Form(Form &other_form): name(other_form.getName()), sgrade(other_form.getSGrade()), egrade(other_form.getEGrade())
{
	std::cout << "Copy constructor called" << std::endl;
    s = false;
}

Form::~Form()
{
	std::cout << "Destructor called" << std::endl;
}

Form & Form::operator=(Form &other_form)
{
	this->sgrade = other_form.sgrade;
    this->egrade = other_form.egrade;
	return (*this);
}

void Form::checkGrade()
{
	if (sgrade < 1 || egrade < 1)
		throw GradeTooHighException();
	if (sgrade > 150 || egrade > 150)
		throw GradeTooLowException();
}

std::string Form::getName(void)
{
	return (name);
}


int Form::getSGrade(void)
{
	return (sgrade);
}

int Form::getEGrade(void)
{
	return (egrade);
}

int Form::beSigned(Bureaucrat b)
{
    if (s)
        return 2;
    if (b.getGrade() > sgrade)
    {
        throw GradeTooLowException();
        return 1;
    }
    else
    {
        s = !s;
        return 0;
    }
}

const char* Form::GradeTooHighException::what() const throw()
{
	return ("Grade too high!");
}

const char* Form::GradeTooLowException::what() const throw()
{
	return ("Grade too low!");
}

std::ostream &operator<<(std::ostream &os, Form f)
{
	os << f.getName() << ", form grade to sign: " << f.getSGrade() << std::endl << ", form grade to be execute: " << f.getEGrade() << std::endl;
	return (os);
}