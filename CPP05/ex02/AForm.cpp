#include "AForm.hpp"

AForm::AForm(std::string name, int sgrade, int egrade): name(name), sgrade(sgrade), egrade(egrade)
{
	std::cout << "AForm Constructor called" << std::endl;
    s = false;
	checkGrade();
}

AForm::AForm(AForm &other_form): name(other_form.getName()), sgrade(other_form.getSGrade()), egrade(other_form.getEGrade())
{
	std::cout << "AForm Copy constructor called" << std::endl;
    s = false;
}

AForm::~AForm()
{
	std::cout << "AForm Destructor called" << std::endl;
}

AForm & AForm::operator=(AForm &other_form)
{
	this->sgrade = other_form.sgrade;
    this->egrade = other_form.egrade;
	return (*this);
}

void AForm::checkGrade()
{
	if (sgrade < 1 || egrade < 1)
		throw GradeTooHighException();
	if (sgrade > 150 || egrade > 150)
		throw GradeTooLowException();
}

std::string AForm::getName(void) const
{
	return (name);
}


int AForm::getSGrade(void) const
{
	return (sgrade);
}

int AForm::getEGrade(void) const
{
	return (egrade);
}


std::string AForm::getTarget()
{
    return (target);
}

bool AForm::beSigned(Bureaucrat &b)
{
    if (b.getGrade() > sgrade)
    {
        throw GradeTooLowException();
		std::cout << b.getName() << " couldn't sign " << this->getName() << " because its grade is too high" << std::endl;
        return 1;
    }
    if (!s)
	{
		s = !s;
        return true;
	}
	return false;
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return ("Grade too high!");
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return ("Grade too low!");
}

const char* AForm::NotSignedException::what() const throw()
{
	return ("The Form is not signed!");
}


std::ostream &operator<<(std::ostream &os, AForm &f)
{
	os << f.getName() << ", form grade to sign: " << f.getSGrade() << ", form grade to be executed: " << f.getEGrade();
	return (os);
}