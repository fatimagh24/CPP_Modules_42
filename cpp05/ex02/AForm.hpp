/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 11:52:46 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/04 12:58:47 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <exception>
#include <fstream>
#include <dirent.h>

class Bureaucrat;

class AForm
{
private:
    const std::string name;
    bool isSigned;
    const int gradeToSign;
    const int gradeToExecute;

protected:
    virtual void executeAction(Bureaucrat const &b) const = 0;

public:
    AForm();
    AForm(const std::string &nm, int gTs, int gTe);
    virtual ~AForm();
    AForm(const AForm &other);
    AForm &operator=(const AForm &other);
    std::string getName() const;
    bool getIsSigned() const;
    int getGradeToSign() const;
    int getGradeToExecute() const;
    void beSigned(const Bureaucrat &b);

    class GradeTooHighException : public std::exception
    {
    public:
        const char *what() const throw();
    };
    class GradeTooLowException : public std::exception
    {
    public:
        const char *what() const throw();
    };
    class FormNotSignedException : public std::exception
    {
    public:
        const char *what() const throw();
    };
    void execute(Bureaucrat const &executor) const;
};

std::ostream &operator<<(std::ostream &out, const AForm &f);

#endif