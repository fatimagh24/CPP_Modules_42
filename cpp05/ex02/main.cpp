/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 12:53:24 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/20 12:25:28 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstdlib>
#include <ctime>

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    std::srand(std::time(NULL));
    try
    {
        Bureaucrat bob("Bob", 4);

        // Create forms
        ShrubberyCreationForm shrub("garden");
        RobotomyRequestForm robo("Bender");
        PresidentialPardonForm pardon("Marvin");

        std::cout << "\n--- Signing and Executing Forms ---\n"
                  << std::endl;

        bob.signForm(shrub);
        bob.executeForm(shrub);

        std::cout << std::endl;

        bob.signForm(robo);
        bob.executeForm(robo);

        std::cout << std::endl;
        bob.signForm(pardon);
        bob.executeForm(pardon);
    }
    catch (std::exception &e)
    {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n--- End of Program ---" << std::endl;
    return 0;
}
