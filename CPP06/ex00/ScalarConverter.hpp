#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

#   include <string>
#   include <iostream>
#   include <sstream>
#   include <limits>
#   include <iomanip>

class ScalarConverter
{
    public:
        static void convert(std::string str);

    private:
        ScalarConverter();
        ScalarConverter(const ScalarConverter &cpy);
        ~ScalarConverter();
        ScalarConverter& operator=(const ScalarConverter &cpy);

        static bool isChar(const std::string &str);
        static bool isInt(const std::string &str);
        static bool isDouble(const std::string &str);
        static bool isFloat(const std::string &str);
        static bool isInf(const std::string &str);
        static bool isMInf(const std::string &str);
        static bool isNan(const std::string &str);

        static void fromChar(const std::string &str);
        static void fromInt(const std::string &str);
        static void fromDouble(const std::string &str);
        static void fromFloat(const std::string &str);
        static void fromInf(const std::string &str);
        static void fromMInf(const std::string &str);
        static void fromNan(const std::string &str);
};

typedef bool	(*CheckStr)(std::string const &literal);
typedef	void	(*ConvertStr)(std::string const &literal);

#endif