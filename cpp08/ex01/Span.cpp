/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 15:14:21 by fghanem           #+#    #+#             */
/*   Updated: 2026/01/06 15:11:13 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : N(0) {}

Span::Span(unsigned int n)
{
    N = n;
    array.reserve(N);
}

Span::Span(const Span &other) : N(other.N), array(other.array)
{
}

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        this->N = other.N;
        this->array = other.array;
    }
    return (*this);
}

Span::~Span()
{
}

void Span::addNumber(int n)
{
    if (array.size() >= N)
        throw std::out_of_range("Span is full");
    array.push_back(n);
}

int Span::shortestSpan() const
{
    if (array.size() <= 1)
        throw std::logic_error("The span is too short");
    std::vector<int> sorted = array;
    std::sort(sorted.begin(), sorted.end());

    int minSpan = sorted[1] - sorted[0];
    for (size_t i = 2; i < sorted.size(); ++i)
    {
        int span = sorted[i] - sorted[i - 1];
        if (span < minSpan)
            minSpan = span;
    }
    return (minSpan);
}

int Span::longestSpan() const
{
    if (array.size() <= 1)
        throw std::logic_error("Not enough numbers to calculate span");

    int min = *std::min_element(array.begin(), array.end());
    int max = *std::max_element(array.begin(), array.end());

    return (max - min);
}

void Span::printContents() const
{
    for (size_t i = 0; i < array.size(); ++i)
        std::cout << array[i] << " ";
    std::cout << std::endl;
}
