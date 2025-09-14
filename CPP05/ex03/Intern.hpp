#ifndef INTERN_HPP
# define INTERN_HPP

#include <iostream>
#include "AForm.hpp"


class Intern 
{
public:
    Intern();
    ~Intern();
    Intern(Intern &other_intern);
	Intern & operator=(Intern &other_intern);
    AForm* makeForm(std::string form, std::string target);
};

#endif