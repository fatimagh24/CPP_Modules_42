/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 15:13:57 by fghanem           #+#    #+#             */
/*   Updated: 2026/01/06 16:01:50 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int main()
{

    try
    {
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);

        // sp.printContents();
        std::cout << "The shortest span : " << sp.shortestSpan() << std::endl;
        std::cout << "The longest span : " << sp.longestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    try
    {
        Span sp = Span(10000);

        std::vector<int> v;
        v.reserve(10000);
        for (int i = 0; i < 9999; i++)
            v.push_back(i);
        sp.addMultiNum(v.begin(), v.end());
        // sp.printContents();
        std::cout << "The shortest span : " << sp.shortestSpan() << std::endl;
        std::cout << "The longest span : " << sp.longestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    try
    {
        Span sp = Span(3);
        sp.addNumber(6);
        sp.addNumber(7);
        sp.addNumber(8);
        sp.addNumber(10);
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    return (0);
}