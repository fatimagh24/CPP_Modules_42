/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 09:43:00 by fghanem           #+#    #+#             */
/*   Updated: 2025/10/22 13:05:52 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "Animal.hpp"
// #include "Cat.hpp"
// #include "Dog.hpp"
// #include "Brain.hpp"

// int main()
// {
//     const Animal *j = new Dog();
//     const Animal *i = new Cat();
//     delete j; // should not create a leak
//     delete i;

//     return 0;
// }

#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main()
{
    cout << "----- Basic test -----\n";
    const Animal *j = new Dog();
    const Animal *i = new Cat();
    delete j; // should not create a leak
    delete i;

    cout << "\n----- Array test -----\n";
    Animal *animals[4];

    for (int k = 0; k < 4; ++k)
    {
        if (k < 2)
            animals[k] = new Dog();
        else
            animals[k] = new Cat();
    }
    cout << "\nDESTRUCTORS::::::\n\n";
    for (int k = 0; k < 4; ++k)
    {
        cout << k << " : ";
        delete animals[k];
    }
    cout << "\n----- Deep copy test -----\n";
    Dog dog1;
    Dog dog2(dog1);

    cout << "\n----- End of program -----\n";
    return 0;
}
