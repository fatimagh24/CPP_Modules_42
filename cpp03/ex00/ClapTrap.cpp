/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 10:04:46 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/13 09:51:55 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : Name(""), Hit_points(10), Energy_point(10), Dameg_point(0)
{
    std::cout << "ClapTrap default constructor called for " << Name << std::endl;
}

ClapTrap::ClapTrap(std::string N) : Name(N), Hit_points(10), Energy_point(10), Dameg_point(0)
{
    std::cout << "ClapTrap parameter constructor called for " << Name << std::endl;
}
ClapTrap::ClapTrap(const ClapTrap &other)
{
    *this = other;
    std::cout << "ClapTrap copy constructor called for " << Name << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    if (this != &other)
    {
        Name = other.Name;
        Hit_points = other.Hit_points;
        Energy_point = other.Energy_point;
        Dameg_point = other.Dameg_point;
    }
    std::cout << "ClapTrap assignment constructor called for " << Name << std::endl;
    return (*this);
}

ClapTrap::~ClapTrap()
{
    std::cout << "The ClapTrap " << Name << " is destroyed " << std::endl;
}

void ClapTrap::attack(const std::string &target)
{
    if (Hit_points <= 0)
    {
        std::cout << "ClapTrap " << Name << " can't attack (no hit points)." << std::endl;
        return;
    }
    if (Energy_point <= 0)
    {
        std::cout << "ClapTrap " << Name << " has no energy to attack." << std::endl;
        return;
    }
    --Energy_point;
    std::cout << "ClapTrap " << Name << " attacks " << target << ", causing " << Dameg_point << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (Hit_points <= 0)
    {
        std::cout << "ClapTrap " << Name << " is already out of hit points." << std::endl;
        return;
    }
    Hit_points -= static_cast<int>(amount);
    if (Hit_points < 0)
        Hit_points = 0;
    std::cout << "ClapTrap " << Name << " takes " << amount << " damage, remaining hit points: " << Hit_points << std::endl;
    if (Hit_points == 0)
        std::cout << "ClapTrap " << Name << " has been destroyed." << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (Hit_points == 0)
    {
        std::cout << "ClapTrap " << Name << " can't be repaired no hit points left" << std::endl;
        return;
    }
    if (Energy_point == 0)
    {
        std::cout << "ClapTrap " << Name << " has no energy points to repaire." << std::endl;
        return;
    }
    --Energy_point;
    Hit_points += static_cast<int>(amount);
    if (Hit_points < 0)
        Hit_points = 0;
    std::cout << "The ClapTrap " << Name << " repairs itself for " << amount << " hit points now = " << Hit_points << std::endl;
}
