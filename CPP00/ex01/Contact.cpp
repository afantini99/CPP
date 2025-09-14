#include "Contact.hpp"

Contact::Contact()
{}

Contact::Contact(std::string fname, std::string lname, std::string nname, long int pn, std::string sec)
{
	this->first_name = fname;
	this->last_name = lname;
	this->nickname = nname;
	this->phone_number = pn;
	this->darkest_secret = sec;
}

Contact::~Contact(void)
{
}

void Contact:: printContactInfo()
{
	std::cout << first_name << std::endl;
	std::cout << last_name << std::endl;
	std::cout << nickname << std::endl;
	std::cout << phone_number << std::endl;
	std::cout << darkest_secret << std::endl;
}

std::string Contact::getFirstName(void)
{
	return(first_name);
}

std::string Contact::getLastName(void)
{
	return(last_name);
}

std::string Contact::getNickName(void)
{
	return(nickname);
}

std::string Contact::getSecret(void)
{
	return(darkest_secret);
}

long int Contact::getPhoneNumber(void)
{
	return(phone_number);
}
