/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 16:12:06 by fghanem           #+#    #+#             */
/*   Updated: 2025/09/16 12:45:00 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug(void)
{
    std::cout << " [DEBUG] " << std::endl;
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!" << std::endl;
}

void Harl::error(void)
{
    std::cout << " [ERROR] " << std::endl;
    std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

void Harl::info(void)
{
    std::cout << " [INFO] " << std::endl;
    std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl ;
}

void Harl::warning(void)
{
    std::cout << " [WARNING] " << std::endl;
    std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month." << std::endl;
}

void    Harl::complain(std::string level)
{
    int  i = 0;
    typedef void(Harl::*harlAct)();
    std::string levels[4] = {"INFO", "DEBUG", "WARNING", "ERROR"};
    harlAct har[4] = {&Harl::info, &Harl::debug , &Harl::warning, &Harl::error};

    while(i < 4)
    {
        if (levels[i] == level)
            break ;
        i++;
    }
    switch(i)
    {
        case 0:
            (this->*har[0])();
        case 1:
            (this->*har[1])();
        case 2:
            (this->*har[2])();
        case 3:
            (this->*har[3])();
            break ;
        default :
            std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
            break ;
    }
}
