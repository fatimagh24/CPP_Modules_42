/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 16:14:09 by fghanem           #+#    #+#             */
/*   Updated: 2025/08/31 12:48:18 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP

# include <iostream>
# include "Weapon.hpp"

class   HumanB
{
    private:
        std::string name;
        Weapon *w;

    public:
        HumanB(std::string n, Weapon* wep);
        HumanB(std::string n);
        
        void    attack();
        void    setWeapon(Weapon &w);
};

#endif