/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 13:01:39 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/13 09:52:53 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
    ClapTrap a("sera");
    ClapTrap b("enemy");

    a.attack("enemy");
    b.takeDamage(0);
    a.attack("enemy");
    b.takeDamage(5);
    b.beRepaired(1);
    for (int i = 0; i < 11; ++i)
        a.attack("nothing");
    return 0;
}
