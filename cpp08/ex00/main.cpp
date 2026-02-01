/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 13:06:28 by fghanem           #+#    #+#             */
/*   Updated: 2026/01/06 11:59:20 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

#include <vector>
#include <list>
#include <iostream>

int main()
{

    try
    {
        std::vector<int> v;
        v.push_back(1);
        v.push_back(2);
        v.push_back(42);
        v.push_back(3);
        easyfind(v, 42);
        easyfind(v, 8);
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    try
    {
        std::list<int> l;
        l.push_back(12);
        l.push_back(11);
        l.push_back(4);
        easyfind(l, 4);
        easyfind(l, 15);
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return (0);
}
