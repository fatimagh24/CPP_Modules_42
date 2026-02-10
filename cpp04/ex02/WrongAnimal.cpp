/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 12:25:46 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/26 12:30:52 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
    cout << "WrongAnimal constructor called\n";
}

WrongAnimal::WrongAnimal(string tp) : type(tp)
{
    cout << "Parameter constructor for WrongAnimal called\n";
}

WrongAnimal::WrongAnimal(const WrongAnimal &other)
{
    *this = other;
    cout << "Copy constructor for WrongAnimal called\n";
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other)
{
    if (this != &other)
    {
        type = other.type;
    }
    cout << "Assignment constructor for WrongAnimal called\n";
    return (*this);
}

WrongAnimal::~WrongAnimal()
{
    cout << "WrongAnimal destructor called\n";
}

void WrongAnimal::makeSound() const
{
    cout << "Some wrong animal sound\n";
}

string WrongAnimal::getType() const
{
    return (type);
}
