/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 14:37:01 by fghanem           #+#    #+#             */
/*   Updated: 2025/08/11 14:39:31 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(int argc, char **argv) {
    if (argc < 2)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return 1;
    }
    for(int i = 1; argv[i] != '\0'; ++i)
    {
        for(int j = 0; argv[i][j] != '\0'; ++j)
        {
            argv[i][j] = toupper(argv[i][j]);
            std::cout << argv[i][j];
        }
        std::cout << " ";
    }
    std::cout << std::endl;
    return 0;
}
