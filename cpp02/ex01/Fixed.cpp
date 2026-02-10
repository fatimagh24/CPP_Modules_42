/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 16:45:01 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/01 12:06:25 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"


Fixed::Fixed() : num(0)
{
    std::cout << "Default contructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

Fixed& Fixed::operator=(const Fixed &other)
{
   if (this != &other)
        num = other.num;
   std::cout << "Assignment constructor called" << std::endl;
   return(*this);
}

Fixed::~Fixed()
{
    std::cout<< "Destructor called" << std::endl;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits called" << std::endl;
    return(num);
}

void Fixed::setRawBits(int const raw)
{
    std::cout << "setRawBits called" << std::endl;
    num = raw;
}

Fixed::Fixed(const int n)
{
    std::cout<<"Int constructor called" << std::endl;
    // n * 256 [ 2^8 = 256] 
    num = n << frac;
}

Fixed::Fixed(const float fn)
{
    std::cout<<"Float constructor called" << std::endl;
    // (fn * 256)
    num = roundf(fn *(1 << frac));
}

float Fixed::toFloat(void) const
{
    //  num  / (1 * 256) left shift
    return ((float)num / (1 << frac)); 
}

int Fixed::toInt(void) const 
{
    // num / 2^8 ==> (num / 256) right shift
    return (num >> frac);
}

std::ostream &operator<<(std::ostream &out, const Fixed &f)
{
    out << f.toFloat();
    return(out);
}