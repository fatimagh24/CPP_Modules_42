/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 11:45:18 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/09 13:28:46 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() : ClapTrap("Default_clap_name"), ScavTrap(), FragTrap()
{
    Name = "Default";
    Hit_points = FragTrap::Hit_points; //100
    Energy_point = ScavTrap::Energy_point; //50
    Dameg_point = FragTrap::Dameg_point; //30
    std::cout << "DiamondTrap default constructor for Name is called" <<std::endl;
}


DiamondTrap::DiamondTrap(std::string n) : ClapTrap(n + "_clap_name"), ScavTrap(n), FragTrap(n)
{
    this->Name = n;
    Hit_points = FragTrap::Hit_points; //100
    Energy_point = ScavTrap::Energy_point; //50
    Dameg_point = FragTrap::Dameg_point; //30
    std::cout << this->Name << " DiamondTrap Parameter constructor is called " <<std::endl;
}

DiamondTrap::~DiamondTrap()
{
    std::cout << this->Name << " DiamondTrap destructor in called " << std::endl;
}


DiamondTrap::DiamondTrap(const DiamondTrap& other) : ClapTrap(other) , ScavTrap(other), FragTrap(other)
{
    *this = other;
    std::cout << "DiamonTrap copy constructor is called" << std::endl;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap & other)
{
    if(this != &other)
    {
        ClapTrap::operator=(other);
        Name = other.Name;
        Hit_points = other.Hit_points;
        Energy_point = other.Energy_point;
        Dameg_point = other.Dameg_point;
    }
    std::cout << "DiamondTrap assignment operator called" << std::endl;
    return(*this);
}

void DiamondTrap::whoAmI()
{
    std::cout << "I am " << Name << " and my ClapTrap Name is " << ClapTrap::Name << std::endl;
}
