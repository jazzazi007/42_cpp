#include "Bureaucrat.hpp"

int main()
{
    Bureaucrat b1("John", 160);
    try
    {
        if (b1.getGrade() < 1)
        {
            throw GradeTooHighException();
        }
        if (b1.getGrade() > 150)
        {
            throw GradeTooLowException();
        }
        b1.getName();
        b1.getGrade();
        b1.incrementGrade();
        b1.decrementGrade();
        b1.getGrade();

    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
}