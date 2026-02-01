/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:14:59 by fghanem           #+#    #+#             */
/*   Updated: 2025/12/09 14:30:19 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cstddef>
#ifndef ITER_HPP
#define ITER_HPP

template <typename T, typename F>
void iter(T *arr_n, size_t const arr_size, void (*f)(F &j))
{
    for (size_t i = 0; i < arr_size; i++)
    {
        f(arr_n[i]);
    }
}

#endif