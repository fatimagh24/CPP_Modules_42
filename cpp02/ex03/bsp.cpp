/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 12:48:04 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/01 12:32:43 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include "Fixed.hpp"

static float area(Point const &p1, Point const &p2, Point const &p3)
{
    float result = (p1.getX().toFloat() * (p2.getY().toFloat() - p3.getY().toFloat()) +
                    p2.getX().toFloat() * (p3.getY().toFloat() - p1.getY().toFloat()) +
                    p3.getX().toFloat() * (p1.getY().toFloat() - p2.getY().toFloat()));
    // std::cout << "result : " << result << std::endl;
    if (result < 0) // absolute value 
        result = result * -1;
    return (result / 2);
}

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
    float areaABC = area(a, b, c);
    float areaPAB = area(point, a, b);
    float areaPBC = area(point, b, c);
    float areaPCA = area(point, c, a);

    if ((areaABC == (areaPAB + areaPBC + areaPCA)) && areaPAB != 0 && areaPBC != 0 && areaPCA != 0)
        return(true);
    return(false);
}
