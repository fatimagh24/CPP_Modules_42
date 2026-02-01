/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 13:39:08 by fghanem           #+#    #+#             */
/*   Updated: 2026/01/20 14:21:15 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

int main(int argc, char *argv[])
{
    // Check arguments
    if (argc != 2)
    {
        std::cerr << "Error: could not open file." << std::endl;
        return 1;
    }

    // Check if file exists and can be opened
    std::ifstream testFile(argv[1]);
    if (!testFile.good())
    {
        std::cerr << "Error: could not open file." << std::endl;
        return 1;
    }
    testFile.close();

    try
    {
        // Create BitcoinExchange object
        BitcoinExchange exchange;

        // Load database (data.csv should be in the same directory)
        exchange.loadDatabase("data.csv");

        // Process input file
        exchange.parse_file(argv[1]);
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << std::endl;
        return 1;
    }

    return 0;
}