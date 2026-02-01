/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 15:14:19 by fghanem           #+#    #+#             */
/*   Updated: 2026/01/06 14:37:00 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <exception>
#include <vector>
#include <algorithm>
#include <limits>

class Span
{
private:
    unsigned int N;
    std::vector<int> array;

public:
    Span();
    Span(unsigned int n);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();
    void addNumber(int n);
    template <typename T>
    void addMultiNum(T start, T end)
    {
        size_t numToAdd = std::distance(start, end);

        if (array.size() + numToAdd > N)
            throw std::out_of_range("Span capacity exceeded");

        array.insert(array.end(), start, end);
    }
    int shortestSpan() const;
    int longestSpan() const;
    void printContents() const;
};

#endif