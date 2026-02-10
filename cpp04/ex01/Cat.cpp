/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 16:40:24 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/22 12:53:04 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Brain.hpp"

Cat::Cat() : Animal("Cat")
{
    brain = new Brain();
    cout << "The Cat Default constructor called\n";
}

Cat::Cat(const Cat &other) : Animal(other)
{
    cout << "The Cat Copy constructor called\n";
    brain = new Brain(*other.brain);
}

Cat &Cat::operator=(const Cat &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        delete brain;
        brain = new Brain(*other.brain);
    }
    cout << "The Cat Assignment constructor called\n";
    return (*this);
}

Cat::~Cat()
{
    cout << "The Cat Destructor called\n";
    delete brain;
}

void Cat::makeSound() const
{
    cout << "Cat Make the sound : Meaw Meaw\n";
}
