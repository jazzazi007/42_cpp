#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>


class Bureaucrat
{
    public:
    Bureaucrat(std::string name, int grade) : _name(name), _grade(grade) {};
    ~Bureaucrat();
    void getName();
    int getGrade();
    void incrementGrade();
    void decrementGrade();
    
    private:
    std::string _name;
    int _grade;
};

class GradeTooHighException : public std::exception {
public:
    virtual const char* what() const throw() { // or `noexcept` in C++11+
        return "Grade is too high!";
    }
};

class GradeTooLowException : public std::exception {
public:
    virtual const char* what() const throw() { // or `noexcept` in C++11+
        return "Grade is too low!";
    }
};

#endif