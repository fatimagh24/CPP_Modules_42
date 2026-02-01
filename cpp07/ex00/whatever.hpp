/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 10:59:54 by fghanem           #+#    #+#             */
/*   Updated: 2025/12/08 15:10:26 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP

template <typename T>
void swap(T &x, T &y)
{
    T z = x;

    x = y;
    y = z;
}

template <typename T>
T max(T x, T y)
{
    if (x >= y)
        return (x);
    else
        return (y);
}

template <typename T>
T min(T x, T y)
{
    if (x <= y)
        return (x);
    else
        return (y);
}

#endif