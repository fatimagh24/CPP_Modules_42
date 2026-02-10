/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 16:13:58 by fghanem           #+#    #+#             */
/*   Updated: 2025/09/16 12:06:17 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string n, Weapon* wep) : name(n), w(wep) {}

HumanB::HumanB(std::string n)
{
    this->w  = NULL;
    this->name = n;
}

void HumanB::attack()
{
    if (this->w)
        std::cout << this->name << " attacks with their " << w->getType() << std::endl;
    else
        std::cout << this->name << " has no weapon to attack with!" << std::endl;
}

void    HumanB::setWeapon(Weapon &w)
{
    this->w = &w;
}
