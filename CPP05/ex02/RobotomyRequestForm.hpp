#ifndef ROBOTOMYREQUESTEDFORM_HPP
# define ROBOTOMYREQUESTEDFORM_HPP

#include <iostream>
#include <stdexcept>
#include "Bureaucrat.hpp"
#include "AForm.hpp"

class RobotomyRequestForm : public AForm 
{
public:
    RobotomyRequestForm(std::string target);
    ~RobotomyRequestForm();
    RobotomyRequestForm(RobotomyRequestForm &other_form);
	RobotomyRequestForm & operator=(RobotomyRequestForm &other_form);
    bool execute(Bureaucrat const & executor) const;
};

#endif