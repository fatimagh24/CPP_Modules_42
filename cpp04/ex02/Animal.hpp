/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 09:42:53 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/23 11:07:55 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
using std::cout;
using std::endl;
using std::string;

class Animal
{
protected:
    string type;

public:
    Animal();
    Animal(string tp);
    Animal(const Animal &other);
    Animal &operator=(const Animal &other);
    virtual ~Animal();
    string getType() const;
    virtual void makeSound() const = 0;
};

#endif