#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(std::string target): AForm("Robotomy Request Form", 72, 45)
{
    this->target = target;
    std::cout << "Robotomy Request Form Constructor called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm &other_form): AForm(other_form)
{
    this->target = other_form.getTarget();
	std::cout << "Robotomy Request Form Copy Constructor called" << std::endl;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
	std::cout << "Robotomy Request Form Destructor called" << std::endl;
}

RobotomyRequestForm & RobotomyRequestForm::operator=(RobotomyRequestForm &other_form)
{
	this->sgrade = other_form.sgrade;
    this->egrade = other_form.egrade;
    this->target = other_form.getTarget();
	return (*this);
}

bool RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
    if (s)
    {
        if (executor.getGrade() <= egrade)
        {
            std::cout << "DRINNNN! DRINNNN! DRINNN!" << std::endl;
            std::srand(static_cast<unsigned int>(std::time(0)));
                int randomNumber = std::rand() % 2;

            if (randomNumber == 1)
                std::cout << target << " has been robotomized!" << std::endl;
            else
                std::cout << "The robotomy failed!" << std::endl;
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