/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 13:09:46 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/20 12:34:22 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : name("Unknown"), isSigned(false), gradeToSign(150), gradeToExecute(1)
{
    std::cout << "AForm is created" << std::endl;
}

AForm::AForm(const std::string &nm, int gTs, int gTe) : name(nm), isSigned(false), gradeToSign(gTs), gradeToExecute(gTe)
{
    if (gTs < 1 || gTe < 1)
        throw GradeTooHighException();
    if (gTs > 150 || gTe > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm &other) : name(other.name), isSigned(other.isSigned), gradeToSign(other.gradeToSign), gradeToExecute(other.gradeToExecute)
{
}

AForm &AForm::operator=(const AForm &other)
{
    if (this != &other)
        this->isSigned = other.isSigned;
    return (*this);
}

AForm::~AForm()
{
    std::cout << "AForm " << name << " Destructor is called" << std::endl;
}

bool AForm::getIsSigned() const
{
    return (isSigned);
}

int AForm::getGradeToExecute() const
{
    return (gradeToExecute);
}

int AForm::getGradeToSign() const
{
    return (gradeToSign);
}

std::string AForm::getName() const
{
    return (name);
}

const char *AForm::GradeTooLowException::what() const throw()
{
    return ("Grade is too Low");
}

const char *AForm::GradeTooHighException::what() const throw()
{
    return ("Grade is too High");
}

const char *AForm::FormNotSignedException::what() const throw()
{
    return ("Form not signed");
}
void AForm::beSigned(const Bureaucrat &b)
{
    if (b.getGrade() > this->getGradeToSign())
    {
        throw GradeTooLowException();
    }
    this->isSigned = true;
}

std::ostream &operator<<(std::ostream &out, const AForm &f)
{
    if (f.getIsSigned())
        out << f.getName() << ", Aform sign grade " << f.getGradeToSign() << ", execute grade " << f.getGradeToExecute() << ", signed: " << "yes" << std::endl;
    else
        out << f.getName() << ", Aform sign grade " << f.getGradeToSign() << ", execute grade " << f.getGradeToExecute() << ", signed: " << "no" << std::endl;
    return (out);
}

void AForm::execute(Bureaucrat const &executor) const
{
    if (!isSigned)
        throw FormNotSignedException();

    if (executor.getGrade() > gradeToExecute)
        throw GradeTooLowException();

    // If checks pass, call the subclass's implementation of the action
    executeAction(executor);
}