/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 12:48:11 by fghanem           #+#    #+#             */
/*   Updated: 2025/09/23 12:48:46 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP


#include <iostream>
#include <cmath>

class Fixed
{
    private:
        int num;
        static const int frac = 8;
    public:
        Fixed();
        Fixed(const Fixed &other);
        Fixed &operator=(const Fixed &other);
        ~Fixed();
        Fixed(const int n);
        Fixed(const float fn);
        float toFloat(void) const;
        int toInt(void) const;
        int getRawBits(void) const;
        void setRawBits(int const raw);
        static Fixed &min(Fixed &first, Fixed &sec);
        static Fixed &max(Fixed &first, Fixed &sec);
        static const Fixed &min(const Fixed &first, const Fixed &sec);
        static const Fixed &max(const Fixed &first, const Fixed &sec);
        Fixed const operator++();
        Fixed const operator++(int);
        Fixed const operator--();
        Fixed const operator--(int);
        Fixed operator+(const Fixed &other);
        Fixed operator-(const Fixed &other);
        Fixed operator*(const Fixed &other);
        Fixed operator/(const Fixed &other);
        bool operator==(const Fixed &other);
        bool operator>=(const Fixed &other);
        bool operator<=(const Fixed &other);
        bool operator>(const Fixed &other);
        bool operator<(const Fixed &other);
        bool operator!=(const Fixed &other);
    };
    
    std::ostream &operator<<(std::ostream &out, const Fixed &f);
#endif