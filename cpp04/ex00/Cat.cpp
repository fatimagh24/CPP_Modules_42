/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 16:40:24 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/16 16:40:56 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Cat")
{
    cout << "The Cat Default constructor called\n";
}

Cat::Cat(const Cat &other) : Animal(other)
{
    cout << "The Cat Copy constructor called\n";
}

Cat &Cat::operator=(const Cat &other)
{
    Animal::operator=(other);
    cout << "The Cat Assignment constructor called\n";
    return (*this);
}

Cat::~Cat()
{
    cout << "The Cat Destructor called\n";
}

void Cat::makeSound() const
{
    cout << "Cat Make the sound : Meaw Meaw\n";
}
