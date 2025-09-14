#ifndef CONTACT_HPP
# define CONTACT_HPP
# include <iostream>
# include <string>

class Contact
{
private:
	std::string first_name;
	std::string last_name;
	std::string nickname;
	long int		phone_number;
	std::string darkest_secret;

public:
	Contact();
	Contact(std::string fname, std::string lname, std::string nname, long int pn, std::string sec);
	virtual ~Contact();
	void printContactInfo();
	std::string getFirstName(void);
	std::string getLastName(void);
	std::string getNickName(void);
	long int getPhoneNumber(void);
	std::string getSecret(void);
};

#endif