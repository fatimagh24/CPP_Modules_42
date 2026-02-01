/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 13:45:23 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/29 14:38:02 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base() {}

Base *generate(void)
{
    int r = rand() % 3;

    switch (r)
    {
    case 0:
        std::cout << "Generated: A" << std::endl;
        return new A();
    case 1:
        std::cout << "Generated: B" << std::endl;
        return new B();
    case 2:
        std::cout << "Generated: C" << std::endl;
        return new C();
    default:
        return NULL;
    }
}

void identify(Base *p)
{
    if (p == NULL)
    {
        std::cout << "NULL pointer" << std::endl;
        return;
    }
    if (dynamic_cast<A *>(p) != NULL)
        std::cout << "A" << std::endl;
    else if (dynamic_cast<B *>(p) != NULL)
        std::cout << "B" << std::endl;
    else if (dynamic_cast<C *>(p) != NULL)
        std::cout << "C" << std::endl;
    else
        std::cout << "Unknown type" << std::endl;
}

void identify(Base &p)
{
    try
    {
        (void)dynamic_cast<A &>(p);
        std::cout << "A" << std::endl;
        return;
    }
    catch (const std::exception &e)
    {
    }
    try
    {
        (void)dynamic_cast<B &>(p);
        std::cout << "B" << std::endl;
        return;
    }
    catch (const std::exception &e)
    {
    }

    try
    {
        (void)dynamic_cast<C &>(p);
        std::cout << "C" << std::endl;
        return;
    }
    catch (const std::exception &e)
    {
    }

    std::cout << "Unknown type" << std::endl;
}