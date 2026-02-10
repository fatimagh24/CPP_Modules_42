/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 11:45:21 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/09 13:20:35 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP

#include <iostream>
#include "FragTrap.hpp"
#include "ScavTrap.hpp"

class DiamondTrap : public ScavTrap , public FragTrap
{
    private :
        std::string Name;
    public :
    DiamondTrap();
    DiamondTrap(std::string n);
    DiamondTrap(const DiamondTrap& other);
    DiamondTrap &operator=(const DiamondTrap& other);
    ~DiamondTrap();
    void whoAmI();
};

#endif