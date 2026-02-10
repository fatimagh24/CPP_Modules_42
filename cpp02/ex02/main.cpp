/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 15:46:05 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/01 12:20:56 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"




int main( void ) {
Fixed a;
Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
std::cout << a << std::endl;
std::cout << ++a << std::endl;
std::cout << a << std::endl;
std::cout << a++ << std::endl;
std::cout << a << std::endl;
std::cout << b << std::endl;
std::cout << Fixed::max( a, b ) << std::endl;
return 0;
}

// int main(void)
// {
//     Fixed a;
//     Fixed const b = Fixed(5.05f) * Fixed(2);
//     Fixed const b2 = Fixed(5.05f) + Fixed(2);
//     std::cout << "a :" << a << std::endl;
//     std::cout << "b :" << b << std::endl;

//     std::cout << "a + b = " << a + b << std::endl;
//     std::cout << "++a = " << ++a << std::endl;
//     std::cout << "a - b = " << a - b << std::endl;
//     std::cout << "a++ = " << a++ << std::endl;
//     std::cout << "a :" << a << std::endl;
//     std::cout << "b2 :" << b2 << std::endl;
//     std::cout << "b :" << b << std::endl;

//     std::cout << Fixed::max(a, b) << std::endl;
//     std::cout << Fixed::max(b, b2) << std::endl;
//     return 0;
// }