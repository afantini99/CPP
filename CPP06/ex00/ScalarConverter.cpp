#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
    std::cout << "Default constructor called" << std::endl;
}

ScalarConverter::~ScalarConverter()
{
    std::cout << "Default destructor called" << std::endl;
}

ScalarConverter::ScalarConverter(const ScalarConverter &cpy)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = cpy;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter &cpy)
{
    if (this != &cpy)
    {

    }
    return (*this);
}

void ScalarConverter::convert(const std::string str)
{
    CheckStr	isWhat[7] = {ScalarConverter::isChar, ScalarConverter::isInt, ScalarConverter::isDouble, ScalarConverter::isFloat, ScalarConverter::isInf, ScalarConverter::isMInf, ScalarConverter::isNan};
	ConvertStr	fromWhat[7] = {ScalarConverter::fromChar, ScalarConverter::fromInt, ScalarConverter::fromDouble, ScalarConverter::fromFloat, ScalarConverter::fromInf, ScalarConverter::fromMInf, ScalarConverter::fromNan};

	for (int i = 0; i < 7; i++) {
		if (isWhat[i](str)) {
			(fromWhat[i])(str);
			return ;
		}
	}
}

bool ScalarConverter::isChar(std::string const &str)
{
    if (str.length() != 1 || isdigit(str[0]))
        return false;
    return true;
}

bool ScalarConverter::isInt(std::string const &str)
{
    std::istringstream	iss(str);
    int tryInt;

    iss >> tryInt;
    return (iss.eof() && !iss.fail());
}

bool ScalarConverter::isDouble(std::string const &str)
{
    std::istringstream	iss(str);
    double tryDouble;

    iss >> tryDouble;
    return (iss.eof() && !iss.fail());
}

bool ScalarConverter::isFloat(std::string const &str)
{
    if (str[str.length() - 1] != 'f')
        return false;
    std::string cpy = str.substr(0, str.length() - 1);
    std::istringstream iss(cpy);
    float tryFloat;

    iss >> tryFloat;
    return (iss.eof() && !iss.fail());
}

bool ScalarConverter::isInf(std::string const &str)
{
    if (str == "+inf" || str == "+inff")
        return true;
    return false;
}

bool ScalarConverter::isMInf(std::string const &str)
{
    if (str == "-inf" || str == "-inff")
        return true;
    return false;
}

bool ScalarConverter::isNan(std::string const &str)
{
    if (str == "nan" || str == "nanf")
        return true;
    return false;
}

void ScalarConverter::fromChar(std::string const &str)
{
    std::cout << "char: " << str[0] << std::endl;
    std::cout << "int: " << static_cast<int>(str[0]) << std::endl;
    std::cout << "float: " << static_cast<float>(str[0]) << 'f' << std::endl;
    std::cout << "double: " << static_cast<double>(str[0]) << std::endl;
}

void ScalarConverter::fromInt(std::string const &str)
{
    std::istringstream iss(str);
    int isInt;

    iss >> isInt;
    if (isInt < 0 || isInt > 127) {
		std::cout << "char: impossible\n";
	} else if (!std::isprint(isInt)) {
		std::cout << "char: non displayable\n";
	} else {
		std::cout << "char: '" << static_cast<char>(isInt) << "'\n";
	}
    std::cout << "int: " << isInt << std::endl;
    std::cout << "float: " << static_cast<float>(isInt) << 'f' << std::endl;
    std::cout << "double: " << static_cast<double>(isInt) << std::endl;
}

void	ScalarConverter::fromFloat(std::string const &str) {
	std::string	literalCopy = str.substr(0, str.length() - 1);
	std::istringstream iss(literalCopy);
	float	isFloat;

    iss >> isFloat;
	if (static_cast<int>(isFloat) < 0 || static_cast<int>(isFloat) > 127 || !str.compare("nanf")) {
		std::cout << "char: impossible\n";
	} else if (!std::isprint(static_cast<int>(isFloat))) {
		std::cout << "char: non displayable\n";
	} else {
		std::cout << "char: '" << static_cast<char>(isFloat) << "'\n";
	}
	if (isFloat > std::numeric_limits<int>::max() || isFloat < std::numeric_limits<int>::min() || !str.compare("nanf")) {
		std::cout << "int: impossible\n";
	} else {
		std::cout << "int: " << static_cast<int>(isFloat) << '\n';
	}
	std::cout << "float: " << std::fixed << std::setprecision(4) << isFloat << "f\n";
	std::cout << "double: " << std::fixed << std::setprecision(4) << static_cast<double>(isFloat) << '\n';
}

void	ScalarConverter::fromDouble(std::string const &str) {
	std::istringstream iss(str);
	double isDouble;

    iss >> isDouble;
	if (static_cast<int>(isDouble) < 0 || static_cast<int>(isDouble) > 127 || !str.compare("nan")) {
		std::cout << "char: impossible\n";
	} else if (!std::isprint(static_cast<int>(isDouble))) {
		std::cout << "char: non displayable\n";
	} else {
		std::cout << "char: '" << static_cast<char>(isDouble) << "'\n";
	}
	if (isDouble > std::numeric_limits<int>::max() || isDouble < std::numeric_limits<int>::min() || !str.compare("nan")) {
		std::cout << "int: impossible\n";
	} else {
		std::cout << "int: " << static_cast<int>(isDouble) << '\n';
	}
	std::cout << "float: " << std::fixed << std::setprecision(4) << static_cast<float>(isDouble) << "f\n";
	std::cout << "double: " << std::fixed << std::setprecision(4) << isDouble << '\n';
}

void ScalarConverter::fromInf(std::string const &str)
{
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	std::cout << "float: +inff" << std::endl;
	std::cout << "double: +inf" << std::endl;
    if (!str[0])
        return ;
}

void ScalarConverter::fromMInf(std::string const &str)
{
    std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	std::cout << "float: -inff" << std::endl;
	std::cout << "double: -inf" << std::endl;
    if (!str[0])
        return ;
}

void ScalarConverter::fromNan(std::string const &str)
{
    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;
    std::cout << "float: nanf" << std::endl;
    std::cout << "double: nan" << std::endl;
    if (!str[0])
        return ;
}
