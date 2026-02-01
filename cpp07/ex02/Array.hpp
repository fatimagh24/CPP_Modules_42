/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:59:30 by fghanem           #+#    #+#             */
/*   Updated: 2025/12/09 10:47:09 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

template <typename T>
class Array
{
private:
    T *data;
    unsigned int s;

public:
    Array();
    ~Array();
    Array(unsigned int n);
    Array(const Array &other);
    Array &operator=(const Array &other);
    unsigned int size() const;
    T &operator[](unsigned int index);
    const T &operator[](unsigned int index) const;
};

#include "Array.tpp"

#endif