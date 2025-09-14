#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat Gigio("Gigio", 150);
        std::cout << "Bureaucrat's name:" << Gigio.getName() << std::endl;
        std::cout << "Bureaucrat's grade:"<< Gigio.getGrade() << std::endl;
        while (Gigio.getGrade() > 0)
            Gigio.decrementGrade();
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
}