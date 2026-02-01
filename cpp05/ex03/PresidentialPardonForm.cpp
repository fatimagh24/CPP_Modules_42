/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 13:12:07 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/12 14:33:16 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(const std::string &t)
    : AForm("PresidentialPardonForm", 25, 5), target(t)
{
    std::cout << "PresidentialPardonForm called\n";
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other) : AForm(other), target(other.target)
{
}
PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        this->target = other.target;
    }
    return *this;
}

PresidentialPardonForm::~PresidentialPardonForm()
{
    std::cout << "PresidentialPardonForm destructed" << std::endl;
}

void PresidentialPardonForm::executeAction(Bureaucrat const &b) const
{
    (void)b;
    if (!getIsSigned())
        throw FormNotSignedException();
    std::cout << target << " has been pardoned by Zaphod Beeblebrox" << std::endl;
}
