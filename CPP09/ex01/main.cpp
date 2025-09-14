#include "RPN.hpp"

bool	checkArgs(int ac) {
	if (ac != 2) {
		std::cout << "ERROR Invalid number of arguments\n";
		return (false);
	}
	return (true);
}

int	main(int ac, char **av) {
	RPN	MathExp;

	if (!checkArgs(ac)) {
		return (1);
	}
	MathExp.execRPN(av[1]);
	return (0);
}