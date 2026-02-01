/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 13:11:28 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/12 15:10:04 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(const std::string &t)
    : AForm("RobotomyRequestForm", 72, 45), target(t)
{
    std::cout << "RobotomyRequestForm called\n";
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) : AForm(other), target(other.target)
{
}
RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        this->target = other.target;
    }
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
    std::cout << "RobotomyRequestForm destructed" << std::endl;
}

void RobotomyRequestForm::executeAction(const Bureaucrat &b) const
{
    if (!getIsSigned())
        throw FormNotSignedException();
    if (b.getGrade() > getGradeToExecute())
        throw GradeTooLowException();
    std::cout << "* Drilling noises *" << std::endl;
    if (std::rand() % 2 == 0)
        std::cout << target << " has been robotomized successfully!" << std::endl;
    else
        std::cout << "Robotomy failed on " << target << "..." << std::endl;
}