/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 16:40:18 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/22 12:53:09 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Brain.hpp"

Dog::Dog() : Animal("Dog")
{
    brain = new Brain();
    cout << " Dog default constructor called\n";
}

Dog::Dog(const Dog &other) : Animal(other)
{
    cout << "Dog copy constructor called\n";
    brain = new Brain(*other.brain);
}

Dog &Dog::operator=(const Dog &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        delete brain;
        brain = new Brain(*other.brain);
    }
    cout << "Dog Assignment constructor called\n";
    return (*this);
}

Dog::~Dog()
{
    cout << "Dog Destructor called\n";
    delete brain;
}

void Dog::makeSound() const
{
    cout << "Dog Make the sound : Bark Bark\n";
}
