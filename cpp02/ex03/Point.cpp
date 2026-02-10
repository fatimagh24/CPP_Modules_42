/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 12:55:44 by fghanem           #+#    #+#             */
/*   Updated: 2025/09/29 16:39:41 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : x(0), y(0) {}

Point::Point(const float n1, const float n2) : x(n1), y(n2) {}

Point::Point(const Point &other) : x(other.x) , y(other.y) {}

Point &Point::operator=(const Point &other)
{
    (void)other;
    return (*this);
}

Point::~Point() {}

Fixed Point::getX() const { return (x); }

Fixed Point::getY() const { return (y); }
