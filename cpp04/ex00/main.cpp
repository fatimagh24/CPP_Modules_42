/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 09:43:00 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/26 12:38:40 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{

    const Animal *meta = new Animal();
    const Animal *j = new Dog();
    const Animal *i = new Cat();
    cout << j->getType() << " " << endl;
    cout << i->getType() << " " << endl;
    i->makeSound();
    j->makeSound();
    meta->makeSound();
    delete meta;
    delete i;
    delete j;
    std::cout << "\n--- ✅ End of test ---\n";
    const WrongAnimal *wrong = new WrongCat();
    std::cout << "Type: " << wrong->getType() << std::endl;
    wrong->makeSound(); // Calls WrongAnimal::makeSound() ❌ (no virtual)
    delete wrong;
    return 0;
}
