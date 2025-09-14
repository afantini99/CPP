#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP
# include "Contact.hpp"

class PhoneBook
{
private:
	Contact	contacts[8];
	int		size;
	int		oldest;
public:
	PhoneBook();
	~PhoneBook();
	void newContact(std::string fname, std::string lname, std::string nname, long int pn, std::string sec);
	void printContacts(void);
	void getContactInfo(int n);
};

#endif