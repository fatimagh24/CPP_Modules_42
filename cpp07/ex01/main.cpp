/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:15:03 by fghanem           #+#    #+#             */
/*   Updated: 2025/12/09 15:44:45 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Iter.hpp"

// void print(int c)
// {
//     std::cout << c << " ";
// }

// template <typename T>
// void print(T &c)
// {
//     std::cout << c << " ";
// }

// int main()
// {
//     int n[] = {1, 2, 3, 4};
//     std::string words[] = {"hello", "world"};

//     std::cout << "Int array: ";
//     iter(n, 4, &print<int>);
//     std::cout << std::endl;

//     std::cout << "string array: ";
//     iter(words, 2, &print<std::string>);
//     std::cout << std::endl;
// }

class A
{
public:
    A(void) : _n(42) { return; }
    int get(void) const { return this->_n; }

private:
    int _n;
};

std::ostream &operator<<(std::ostream &o, A const &r)
{
    o << r.get();
    return o;
}

template <typename T>
void print(T const &x)
{
    std::cout << x << std::endl;
    return;
}

int main()
{
    int tab[] = {0, 1, 2, 3, 4};
    A tab2[5];

    iter(tab, 5, print<int>);
    iter(tab2, 5, print<A>);

    return (0);
}
