/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 13:37:57 by fghanem           #+#    #+#             */
/*   Updated: 2026/01/28 12:16:48 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <iostream>
#include <fstream>
#include <sstream>

#include <cstdlib>
#include <cstring>
#include <algorithm>
#include <map>

class BitcoinExchange
{
private:
    std::map<std::string, float> data;

public:
    BitcoinExchange();
    BitcoinExchange(const BitcoinExchange &other);
    BitcoinExchange &operator=(const BitcoinExchange &other);
    ~BitcoinExchange();
    void parse_file(const std::string &file_name);
    std::string trim(const std::string &str);
    void processLine(const std::string &line);
    std::string parse_date(std::string date);
    int check_value(std::string valueS);
    int check_date(std::string date);
    float parse_value(std::string valueS);
    void loadDatabase(const std::string &filename);
    std::string trimDate(const std::string &str);
    std::string trimValue(const std::string &str);
};

#endif