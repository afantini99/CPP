#include "PhoneBook.hpp"

int main()
{
	std::string	str;
	PhoneBook phoneBook;
	while (1)
	{
		std::cout << "Insert a command: " << std::endl;
		std::cin >> str;
		if (str == "ADD")
		{
			std::string	fn;
			std::string	ln;
			std::string	nn;
			std::string	sec;
			long int		num;
			
			std::cout <<"Insert first name: " << std::endl;
			std::cin >> fn;
			std::cout << "Insert last name: " << std::endl;
			std::cin >> ln;
			std::cout << "Insert nick name: " << std::endl;
			std::cin >> nn;
			std::cout << "Insert phone number: " << std::endl;
			while (!(std::cin >> num))
			{
			  std::cin.clear();
                          std::cin.ignore(2147483647, '\n');
			  std::cout << "Number incorrect. Insert phone number: " << std::endl;
			}
			std::cout << "Insert darkest secret: " << std::endl;
			std::cin >> sec;
			phoneBook.newContact(fn, ln, nn, num, sec);
		}
		else if (str == "SEARCH")
		{
			int n;
			phoneBook.printContacts();
			std::cout << "Insert index: " << std::endl;
			while (!(std::cin >> n))
			{
			  std::cin.clear();
                          std::cin.ignore(2147483647, '\n');
			  std::cout << "Index incorrect. Insert index: " << std::endl;
			}
			phoneBook.getContactInfo(n);
		}
		else if (str == "EXIT")
		{
			break;
		}
	}
}
