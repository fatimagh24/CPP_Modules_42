/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 16:40:18 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/16 16:40:56 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Dog")
{
    cout << " Dog default constructor called\n";
}

Dog::Dog(const Dog &other) : Animal(other)
{
    cout << "Dog copy constructor called\n";
}

Dog &Dog::operator=(const Dog &other)
{
    Animal::operator=(other);
    cout << "Dog Assignment constructor called\n";
    return (*this);
}

Dog::~Dog()
{
    cout << "Dog Destructor called\n";
}

void Dog::makeSound() const
{
    cout << "Dog Make the sound : Bark Bark\n";
}
