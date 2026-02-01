/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 12:53:24 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/16 11:04:01 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Bureaucrat.hpp"
#include "Intern.hpp"

int main()
{
    std::srand(std::time(NULL));
    Intern someRandomIntern;
    Bureaucrat alice("Alice", 1);
    AForm *rrf;
    AForm *rrf2;

    rrf = someRandomIntern.makeForm("robotomy request", "Bender");
    if (rrf)
        std::cout << "Form created: " << rrf->getName() << std::endl;
    delete rrf;
    std::cout << "***************************" << std::endl;
    rrf2 = someRandomIntern.makeForm("shrubbery creation", "Bender2");
    if (rrf2)
        std::cout << "Form created: " << rrf2->getName() << std::endl;
    // alice.signForm(*rrf2);
    // alice.executeForm(*rrf2);

    delete rrf2;
    someRandomIntern.makeForm("unknown form", "test");
}
