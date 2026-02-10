/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 09:42:56 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/16 16:39:49 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : type("")
{
    cout << "Default constructor for Animal called\n";
}

Animal::Animal(string tp) : type(tp)
{
    cout << "Parameter constructor for Animal called\n";
}

Animal::Animal(const Animal &other)
{
    *this = other;
    cout << "Copy constructor for Animal called\n";
}

Animal &Animal::operator=(const Animal &other)
{
    if (this != &other)
    {
        type = other.type;
    }
    cout << "Assignment constructor for Animal called\n";
    return (*this);
}

Animal::~Animal()
{
    cout << "Destructor for Animal called\n";
}

string Animal::getType() const
{
    return (type);
}

void Animal::makeSound() const
{
    cout << "The Animal make sound\n";
}