/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 12:49:05 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/01 12:29:27 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

int main()
{
    Point a(0, 0);
    Point b(10, 0);
    Point c(0, 10);

    Point inside(3, 3);
    Point outside(20, 20);
    Point onEdge(5, 0);

    std::cout << "Inside: " << bsp(a, b, c, inside) << std::endl;   // 1
    std::cout << "Outside: " << bsp(a, b, c, outside) << std::endl; // 0
    std::cout << "On edge: " << bsp(a, b, c, onEdge) << std::endl;  // 0
}
