#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(std::string name, int grade): name(name), grade(grade)
{
	std::cout << "Constructor called" << std::endl;
	checkGrade();
}

Bureaucrat::Bureaucrat(Bureaucrat &other_bureaucrat): name(other_bureaucrat.getName()), grade(other_bureaucrat.getGrade())
{
	std::cout << "Copy constructor called" << std::endl;
}

Bureaucrat::~Bureaucrat()
{
	std::cout << "Destructor called" << std::endl;
}

Bureaucrat & Bureaucrat::operator=(Bureaucrat &other_bureaucrat)
{
	this->grade = other_bureaucrat.grade;
	return (*this);
}

std::string Bureaucrat::getName(void)
{
	return (name);
}

void Bureaucrat::checkGrade()
{
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
}

int Bureaucrat::getGrade(void)
{
	return (grade);
}

void Bureaucrat::incrementGrade()
{
	grade--;
	checkGrade();
}

void Bureaucrat::decrementGrade()
{
	grade++;
	checkGrade();
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Grade too high!");
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Grade too low!");
}

void Bureaucrat::signForm(Form f)
{
	if (f.beSigned(*this) == 0)
		std::cout << this->getName() << " signed " << f.getName() << std::endl;
	else if (f.beSigned(*this) == 1)
		std::cout << this->getName() << " couldn't sign " << f.getName() << " because its grade is too high" << std::endl;
	else if (f.beSigned(*this) == 2)
		std::cout << this->getName() << " couldn't sign " << f.getName() << " because it's already signed" << std::endl;
}

std::ostream &operator<<(std::ostream &os, Bureaucrat b)
{
	os << b.getName() << ",  bureaucrat grade " << b.getGrade() << std::endl;
	return (os);
}