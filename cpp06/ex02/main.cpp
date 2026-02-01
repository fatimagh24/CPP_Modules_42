/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 14:38:34 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/29 16:23:04 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

int main()
{
    // Seed the random number generator
    std::srand(std::time(NULL));

    std::cout << "=== Testing Random Object Generation ===" << std::endl;

    Base *base = generate();

    std::cout << "Identify with pointer: ";
    identify(base);

    std::cout << "Identify with reference: ";
    identify(*base);

    delete base;

    Base *base2 = generate();

    std::cout << "Identify with pointer: ";
    identify(base2);

    std::cout << "Identify with reference: ";
    identify(*base2);

    delete base2;

    std::cout << "\n=== Testing Edge Cases ===" << std::endl;

    std::cout << "Testing NULL pointer: " << std::endl;
    identify(NULL);

    return 0;
}