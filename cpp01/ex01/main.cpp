/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 12:40:13 by fghanem           #+#    #+#             */
/*   Updated: 2025/09/16 12:38:28 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name );

int main()
{
    Zombie* zom = zombieHorde(10, "zozo");

    for (int i=0; i<10; i++)
    {
        zom[i].announce();
    }
    delete[] zom;
    std::cout <<"zombies array has been deleted" << std::endl;
    return(0);
}
