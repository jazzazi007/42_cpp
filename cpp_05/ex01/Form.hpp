#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"

class Form
{
    public:
    Form(const std::string name, const int gradeToSign, const int gradeToExecute) 
    : _name(name), _isSigned(false), _gradeToSign(gradeToSign),
     _gradeToExecute(gradeToExecute) {};
    ~Form();
    const std::string getName();
    bool getIsSigned();
    const int getGradeToSign();
    const int getGradeToExecute();
    int getGrade();


    private:
     const std::string _name;
     bool _isSigned;
     const int _gradeToSign;
     const int _gradeToExecute;
    
    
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
};




#endif