/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 15:17:36 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/06 13:48:24 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap("Undefined")
{
    Hit_points = 100;
    Energy_point = 100;
    Dameg_point = 30;

    std::cout << "FragTrap Default constractor called" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    Hit_points = 100;
    Energy_point = 100;
    Dameg_point = 30;

    std::cout << "FragTrap " << Name << " Parameter constractor called" << std::endl;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << Name << " destructed." << std::endl;
}

void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap " << Name << " requests a positive high five! ✋\n";
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
    std::cout << "FragTrap copy constructor called\n";
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
    ClapTrap::operator=(other);
    std::cout << "FragTrap copy assignment operator called\n";
    return *this;
}
