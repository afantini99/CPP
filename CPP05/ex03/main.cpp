#include "Intern.hpp"

int	main()
{
	Intern someRandomIntern;
	AForm* rrf;
	rrf = someRandomIntern.makeForm("robotomy request", "Bender");
	std::cout << *rrf << std::endl;
	delete rrf;

	rrf = someRandomIntern.makeForm("lobotomy request", "Bender");
	if (rrf)
		std::cout << *rrf << std::endl;
	delete rrf;

	return 0;
}
