/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 09:51:00 by fghanem           #+#    #+#             */
/*   Updated: 2025/12/09 14:36:39 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Array.hpp"
#include <cstdlib>

#define MAX_VAL 750
int main(int, char **)
{
    Array<int> numbers(MAX_VAL);
    int *mirror = new int[MAX_VAL];
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand();
        numbers[i] = value;
        mirror[i] = value;
    }
    // SCOPE
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }
    try
    {
        numbers[-2] = 0;
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        numbers[MAX_VAL] = 0;
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << '\n';
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete[] mirror; //
    return 0;
}

// #include <iostream>
// #include "Array.hpp"

// int main()
// {
//     std::cout << "---- Testing default constructor ----\n";
//     Array<int> a;
//     std::cout << "Size = " << a.size() << "\n\n";

//     std::cout << "---- Testing constructor with size ----\n";
//     Array<int> b(5);
//     std::cout << "Size = " << b.size() << "\n";
//     for (unsigned int i = 0; i < b.size(); i++)
//         std::cout << "b[" << i << "] = " << b[i] << "\n";

//     std::cout << "\n---- Modifying values ----\n";
//     for (unsigned int i = 0; i < b.size(); i++)
//         b[i] = i * 10;

//     for (unsigned int i = 0; i < b.size(); i++)
//         std::cout << "b[" << i << "] = " << b[i] << "\n";

//     std::cout << "\n---- Copy constructor test ----\n";
//     Array<int> c = b; // copy constructor
//     b[0] = 9;         // modify original to test deep copy
//     std::cout << "b[0] = " << b[0] << "\n";
//     std::cout << "c[0] = " << c[0] << "\n";
//     std::cout << "c[1] = " << c[1] << "\n";

//     std::cout << "\n---- Assignment operator test ----\n";
//     Array<int> d;
//     d = b;
//     b[1] = 555;
//     std::cout << "b[1] = " << b[1] << "\n";
//     std::cout << "d[1] = " << d[1] << " (should NOT be 555)\n";

//     std::cout << "\n---- Out-of-bounds access test ----\n";
//     try
//     {
//         std::cout << b[9];
//     }
//     catch (const std::exception &e)
//     {
//         std::cout << "Exception caught: " << e.what() << "\n";
//     }

//     return 0;
// }
