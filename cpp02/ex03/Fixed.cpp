/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 12:48:07 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/01 12:20:40 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : num(0) {}

Fixed::Fixed(const Fixed &other)
{
    *this = other;
}

Fixed& Fixed::operator=(const Fixed &other)
{
   if (this != &other)
        num = other.num;
   return (*this);
}

Fixed::~Fixed() {}

int Fixed::getRawBits(void) const
{
    return (num);
}

void Fixed::setRawBits(int const raw)
{
    num = raw;
}

Fixed::Fixed(const int n)
{
    num = (n << frac);
    // n * 256
}

Fixed::Fixed(const float fn)
{
    // (fn * 256)
    num = roundf(fn *(1 << frac));
}

float Fixed::toFloat(void) const
{
    //  num  / (1 * 256) left shift
    // float n = 
    return (static_cast<float>(num) / (1 << frac)); 
}

int Fixed::toInt(void) const 
{
    // num / 2^8 ==> (num / 256) right shift
    return (num >> frac);
}

std::ostream &operator<<(std::ostream &out, const Fixed &f)
{
    out << f.toFloat();
    return (out);
}


Fixed& Fixed::min(Fixed& first, Fixed& sec)
{
    if(first.num < sec.num)
        return (first);
    else
        return (sec);
}

const Fixed& Fixed::min(const Fixed& first, const Fixed& sec)
{
    if(first.num < sec.num)
        return (first);
    else
        return (sec);
}

Fixed& Fixed::max(Fixed& first, Fixed& sec)
{
    if(sec.num > first.num)
        return (sec);
    else
        return (first);
}

const Fixed& Fixed::max(const Fixed& first, const Fixed& sec)
{
    if(sec.num > first.num)
        return (sec);
    else
        return (first);
}

Fixed const Fixed::operator++()
{
    ++num;
    return (*this);
}

Fixed const Fixed::operator++(int)
{
    Fixed t(*this);
    num++;
    return(t);
}

Fixed const Fixed::operator--(int)
{
    Fixed t(*this);
    num--;
    return(t);
}

Fixed const Fixed::operator--()
{
    --num;
    return(*this);

}

Fixed Fixed::operator+(const Fixed &other)
{
    return (Fixed(this->toFloat() + other.toFloat()));
}

Fixed Fixed::operator-(const Fixed &other)
{
    return (Fixed(this->toFloat() - other.toFloat()));
}

Fixed Fixed::operator*(const Fixed &other)
{
    return (Fixed(this->toFloat() * other.toFloat()));
}

Fixed Fixed::operator/(const Fixed &other)
{
    return (Fixed(this->toFloat() / other.toFloat()));
}

bool Fixed::operator==(const Fixed &other)
{
    if(num == other.num)
        return(1);
    else
        return(0);
}

bool Fixed::operator>=(const Fixed &other)
{
    if(num >= other.num)
        return(1);
    else
        return(0);
}

bool Fixed::operator<=(const Fixed &other)
{
    if(num <= other.num)
        return(1);
    else
        return(0);
}

bool Fixed::operator<(const Fixed &other)
{
    if(num < other.num)
        return(1);
    else
        return(0);
}

bool Fixed::operator>(const Fixed &other)
{
    if(num > other.num)
        return(1);
    else
        return(0);
}

bool Fixed::operator!=(const Fixed &other)
{
    if(num != other.num)
        return(1);
    else
        return(0);
}