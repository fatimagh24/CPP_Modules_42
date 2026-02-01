/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 13:49:33 by fghanem           #+#    #+#             */
/*   Updated: 2026/01/27 15:08:05 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int main(int ac, char **av)
{
    if (ac < 2)
        return 1;

    try
    {
        PmergeMe pm;
        pm.parse_input(ac, av);
        pm.sort_print();
    }
    catch (std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }
}