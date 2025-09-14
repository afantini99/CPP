#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(std::string target): AForm("Shrubbery Creation Form", 145 , 137)
{
    this->target = target;
    std::cout << "Shrubbery Creation Form Constructor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm &other_form): AForm(other_form)
{
    this->target = other_form.getTarget();
	std::cout << "Shrubbery Creation Form Copy Constructor called" << std::endl;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	std::cout << "Shrubbery Creation Form Destructor called" << std::endl;
}

ShrubberyCreationForm & ShrubberyCreationForm::operator=(ShrubberyCreationForm &other_form)
{
	this->sgrade = other_form.sgrade;
    this->egrade = other_form.egrade;
    this->target = other_form.getTarget();
	return (*this);
}

bool ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
    if (s)
    {
        if (executor.getGrade() <= egrade)
        {
            std::ofstream outFile;
            outFile.open((target + ".shrubbery").c_str());
            if (outFile.is_open())
            {
                outFile << "     ^" << std::endl;
                outFile << "    / \\ " << std::endl;
                outFile << "   /   \\ " << std::endl;
                outFile << "  /     \\ " << std::endl;
                outFile << " /       \\ " << std::endl;
                outFile << " ---------" << std::endl;
                outFile << "    | |";
            }
            else
                std::cerr << "Error opening the file!" << std::endl;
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