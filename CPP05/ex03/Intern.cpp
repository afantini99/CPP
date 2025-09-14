#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"


Intern::Intern()
{

}

Intern::~Intern()
{

}


AForm* Intern::makeForm(std::string form, std::string target)
{
    std::string	types[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
	int	i;
	for (i = 0; i < 3; i++)
	{
		if (form.find(types[i]) != std::string::npos)
			break;
	}
	switch (i)
	{
		case 0:
			std::cout << "Intern creates ShrubberyCreationForm" << std::endl;
			return new ShrubberyCreationForm(target);
		case 1:
			std::cout << "Intern creates RobotomyRequestForm" << std::endl;
			return new RobotomyRequestForm(target);
		case 2:
			std::cout << "Intern creates PresidentialPardonForm" << std::endl;
			return new PresidentialPardonForm(target);
		default:
			std::cout << "Form type not found!" << std::endl;

	}
	return NULL;
}