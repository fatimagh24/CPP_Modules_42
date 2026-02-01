/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 12:14:28 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/29 13:17:55 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main()
{
    Data d1 = {42, "d1", 3.14};
    Data *dptr = &d1;

    std::cout << "Data1 ptr = " << dptr << std::endl;
    std::cout << "Data1 data : " << d1.value << " , " << d1.name << " , " << d1.num << std::endl;

    uintptr_t serialised = Serializer::serialize(dptr);
    std::cout << "Serialized ptr value is " << serialised << std::endl;

    Data *deserialized = Serializer::deserialize(serialised);
    std::cout << "Deserialized ptr value is " << deserialized << std::endl;

    if (deserialized == dptr)
    {
        std::cout << "Success: pointers matches" << std::endl;
        std::cout << "Deserialized data : " << d1.value << " , " << d1.name << " , " << d1.num << std::endl;
    }
    else
    {
        std::cout << "Fail: Pointers don't match!" << std::endl;
        return (1);
    }
    return (0);
}