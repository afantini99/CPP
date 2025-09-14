#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
{
	size = 0;
	oldest = 0;
}

PhoneBook::~PhoneBook(void)
{
}


void PhoneBook::newContact(std::string fname, std::string lname, std::string nname, long int pn, std::string sec)
{
	if (size == 8)
		size--;
	if (oldest == 8)
		oldest = 0;;
	contacts[oldest] = Contact(fname, lname, nname, pn, sec);
	size++;
	oldest++;
}

void PhoneBook::printContacts()
{
	int i = 0;

	while (i < this->size)
	{
		std::cout << i + 1 << "         |";
		unsigned long j = 0;
		while (j < 10)
		{
			if (j < contacts[i].getFirstName().length())
			{
				if (j == 9 && contacts[i].getFirstName().length() > 10)
					std::cout << '.';
				else
					std::cout << contacts[i].getFirstName()[j];
			}
			else
				std::cout << ' ';
			j++;
		}
		std::cout << '|';
		j = 0;
		while (j < 10)
		{
			if (j < contacts[i].getLastName().length())
			{
				if (j == 9 && contacts[i].getLastName().length() > 10)
					std::cout << '.';
				else
					std::cout << contacts[i].getLastName()[j];
			}
			else
				std::cout << ' ';
			j++;
		}
		std::cout << '|';
		j = 0;
		while (j < 10)
		{
			if (j < contacts[i].getNickName().length())
			{
				if (j == 9 && contacts[i].getNickName().length() > 10)
					std::cout << '.';
				else
					std::cout << contacts[i].getNickName()[j];
			}
			else
				std::cout << ' ';
			j++;
		}
		std::cout << std::endl;
		i++;
	}
	std::cout << std::endl;
}

void PhoneBook::getContactInfo(int n)
{
	if (n > size || n <= 0)
	{
		std::cout << "No contact" << std::endl;
		return;
	}
	contacts[n - 1].printContactInfo();
}