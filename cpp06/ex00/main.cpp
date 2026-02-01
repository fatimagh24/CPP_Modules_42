/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 14:31:26 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/29 12:56:27 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

int main(int arc, char **arv)
{
    if (arc != 2)
        return (0);
    ScalarConverter c;
    ScalarConverter b(c);

    c.convert(arv[1]);
    return (0);
}