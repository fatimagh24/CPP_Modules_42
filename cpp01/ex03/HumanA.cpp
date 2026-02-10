/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 16:14:02 by fghanem           #+#    #+#             */
/*   Updated: 2025/09/16 12:05:14 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string n, Weapon &wep): name(n), w(wep) {} 

void HumanA::attack()
{
    std::cout << this->name << " " << "attacks with their " << w.getType() << std::endl;
}
