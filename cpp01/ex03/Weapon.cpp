/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 16:14:17 by fghanem           #+#    #+#             */
/*   Updated: 2025/08/31 12:43:00 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string t)
{
    this->setType(t);
}

std::string Weapon::getType()
{
    return (this->type);
}

void    Weapon::setType(std::string t)
{
    this->type = t;
}

Weapon::Weapon()
{
    this->type = "anything";
}