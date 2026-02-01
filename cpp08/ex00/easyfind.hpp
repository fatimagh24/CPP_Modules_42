/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 13:06:25 by fghanem           #+#    #+#             */
/*   Updated: 2026/01/06 11:59:00 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <iostream>
#include <vector>
#include <exception>

template <typename T>
void easyfind(T &cont, int n)
{
    typename T::iterator it = std::find(cont.begin(), cont.end(), n);
    if (it != cont.end())
        std::cout << "The value " << n << " found" << std::endl;
    else
        throw std::runtime_error("Value not found");
}

// find() function is for searching about spicific element of the container

#endif