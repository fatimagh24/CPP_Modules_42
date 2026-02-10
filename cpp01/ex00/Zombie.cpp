/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 12:18:49 by fghanem           #+#    #+#             */
/*   Updated: 2025/09/08 11:59:12 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie()
{
    this->name = "NoName";
}

Zombie::Zombie(std::string name)
{
    this->name = name;
}

Zombie::~Zombie()
{
    std::cout << "Zombie : " << this->name << " " << "has been deleted" << std::endl;
}

void    Zombie::announce(void)
{
    std::cout << this->name << "  " << "BraiiiiiiinnnzzzZ..." << std::endl;
}