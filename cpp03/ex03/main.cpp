/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 13:37:11 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/13 09:50:02 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int main()
{
    DiamondTrap d1("sera");

    std::cout << "\n";
    DiamondTrap d2("enemy");
    std::cout << "\n";

    d1.ScavTrap::attack("enemy");
    d2.takeDamage(4);
    d1.beRepaired(-11);
    std::cout << "\n";

    d1.whoAmI();
    d2.whoAmI();
    std::cout << "\n";
    return (0);
}
