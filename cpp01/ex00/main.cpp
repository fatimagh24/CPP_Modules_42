/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 12:08:00 by fghanem           #+#    #+#             */
/*   Updated: 2025/09/16 11:34:06 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* newZombie(std::string name);
void    randomChump( std::string name );

int main()
{
    Zombie* z3 = newZombie("fatima"); 
    z3->announce();
    delete (z3);


    randomChump("sara");
    return (0);
}
