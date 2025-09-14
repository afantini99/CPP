#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(std::string target): AForm("Presidential Pardon Form", 25, 5)
{
    this->target = target;
    std::cout << "Presidential Pardon Form Constructor called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(PresidentialPardonForm &other_form): AForm(other_form)
{
    this->target = other_form.getTarget();
	std::cout << "Presidential Pardon Form Copy Constructor called" << std::endl;
}

PresidentialPardonForm::~PresidentialPardonForm()
{
	std::cout << "Presidential Pardon Form Destructor called" << std::endl;
}

PresidentialPardonForm & PresidentialPardonForm::operator=(PresidentialPardonForm &other_form)
{
	this->sgrade = other_form.sgrade;
    this->egrade = other_form.egrade;
    this->target = other_form.getTarget();
	return (*this);
}

bool PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
    if (s)
    {
        if (executor.getGrade() <= egrade)
        {
            std::cout << "Target has been pardoned by Zaphod Beeblebrox" << std::endl;
            return (true);
        }
        else
        {
            std::cout << executor.getName() << " couldn't execute " << this->getName() << " because its grade is too high" << std::endl;
            throw GradeTooLowException();
            return (false);
        }
    }
    else
    {
        std::cout << executor.getName() << " couldn't execute " << this->getName() << " because it isn't signed" << std::endl;
        throw NotSignedException();
    }
    return (false);
}