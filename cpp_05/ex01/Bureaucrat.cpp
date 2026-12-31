#include "Bureaucrat.hpp"

Bureaucrat::~Bureaucrat()
{
    std::cout << "Destructor called" << std::endl;
}

void Bureaucrat::getName()
{
    std::cout << "Name: " << _name << std::endl;
}

int Bureaucrat::getGrade()
{
    return _grade;
}

void Bureaucrat::incrementGrade()
{
    _grade++;
    std::cout << "Grade incremented to: " << _grade << std::endl;
}

void Bureaucrat::decrementGrade()
{
    _grade--;
}

