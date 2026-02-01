/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 13:30:16 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/20 12:35:59 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"

Intern::Intern() {}

Intern::~Intern()
{
    std::cout << "Intern Destructor is called\n";
}

Intern::Intern(const Intern &other)
{
    (void)other;
}

Intern &Intern::operator=(const Intern &other)
{
    (void)other;
    return *this;
}

static AForm *createShrubbery(std::string target) { return new ShrubberyCreationForm(target); }
static AForm *createRobotomy(std::string target) { return new RobotomyRequestForm(target); }
static AForm *createPresidential(std::string target) { return new PresidentialPardonForm(target); }

AForm *Intern::makeForm(std::string name, std::string target)
{
    const std::string formNames[] = {
        "shrubbery creation",
        "robotomy request",
        "presidential pardon"};

    AForm *(*formCreators[])(std::string) =
        {
            &createShrubbery,
            &createRobotomy,
            &createPresidential};

    for (int i = 0; i < 3; ++i)
    {
        if (name == formNames[i])
        {
            std::cout << "Intern creates " << name << std::endl;
            return (formCreators[i](target));
        }
    }
    std::cout << "Intern: Error, unknown form name \"" << name << "\"" << std::endl;
    return (NULL);
}