/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 11:52:43 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/20 12:31:20 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form() : name("Unknown"), isSigned(false), gradeToSign(150), gradeToExecute(1) {}

Form::Form(const std::string &nm, int gTs, int gTe) : name(nm), isSigned(false), gradeToSign(gTs), gradeToExecute(gTe)
{
    if (gTs < 1 || gTe < 1)
        throw GradeTooHighException();
    if (gTs > 150 || gTe > 150)
        throw GradeTooLowException();
}

Form::Form(const Form &other) : name(other.name), isSigned(other.isSigned), gradeToSign(other.gradeToSign), gradeToExecute(other.gradeToExecute)
{
}

Form &Form::operator=(const Form &other)
{
    if (this != &other)
        this->isSigned = other.isSigned;
    return (*this);
}

Form::~Form()
{
    std::cout << "Form " << name << " Destructor is called" << std::endl;
}

bool Form::getIsSigned() const
{
    return (isSigned);
}

int Form::getGradeToExecute() const
{
    return (gradeToExecute);
}

int Form::getGradeToSign() const
{
    return (gradeToSign);
}

std::string Form::getName() const
{
    return (name);
}

const char *Form::GradeTooLowException::what() const throw()
{
    return ("Grade is too Low");
}

const char *Form::GradeTooHighException::what() const throw()
{
    return ("Grade is too High");
}

void Form::beSigned(const Bureaucrat &b)
{
    if (b.getGrade() > this->getGradeToSign())
    {
        throw GradeTooLowException();
    }
    this->isSigned = true;
}

std::ostream &operator<<(std::ostream &out, const Form &f)
{
    if (f.getIsSigned())
        out << f.getName() << ", form sign grade " << f.getGradeToSign() << ", execute grade " << f.getGradeToExecute() << ", signed: " << "yes" << std::endl;
    else
        out << f.getName() << ", form sign grade " << f.getGradeToSign() << ", execute grade " << f.getGradeToExecute() << ", signed: " << "no" << std::endl;
    return (out);
}
