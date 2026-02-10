/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 16:14:06 by fghanem           #+#    #+#             */
/*   Updated: 2025/09/16 11:51:12 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
# define HUMANA_HPP

# include <iostream>
# include "Weapon.hpp"

class   HumanA
{
    private:
        std::string name;
        Weapon &w;
    
    public:
        HumanA(std::string n , Weapon &wep);
        void attack();

};

#endif