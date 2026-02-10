/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 12:40:00 by fghanem           #+#    #+#             */
/*   Updated: 2025/09/14 12:32:31 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
   Zombie* zombies = new Zombie[N];

   for(int i = 0; i < N ; i++)
   {
        zombies[i] = Zombie(name);
   }
   return (zombies);
}
