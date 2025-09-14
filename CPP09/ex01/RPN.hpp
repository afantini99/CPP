#ifndef RPN_HPP
# define RPN_HPP

# include <iostream>
# include <sstream>
# include <stack>
# include <string>

class	RPN {

public:
	RPN();
	RPN(const RPN &src);
	~RPN();

	RPN&	operator=(const RPN &src);

	void	execOps(std::string token);
	void	execRPN(std::string exp);

	class	DivisionByZeroException : public std::exception {
	
	public:
		const char* what() const throw() {
			return ("Cannot divide by zero\n");
		}
	};
	class	InvalidElementException : public std::exception {
	
	public:
		const char* what() const throw() {
			return ("Element is not an operand nor operator\n");
		}
	};
	class	OutOfRangeException : public std::exception {
	
	public:
		const char* what() const throw() {
			return ("Operand out of range 0-9\n");
		}
	};
	class	InvalidRPNException : public std::exception {
	
	public:
		const char* what() const throw() {
			return ("RPN order not respected OR Expression missing operand/operator\n");
		}
	};

private:
	std::stack<int>	_operands;
};

#endif