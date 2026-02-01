/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 12:50:42 by fghanem           #+#    #+#             */
/*   Updated: 2026/02/01 15:58:00 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <iomanip>

BitcoinExchange::BitcoinExchange() {}

BitcoinExchange::~BitcoinExchange() {}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other)
{
    *this = other;
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
{
    if (this != &other)
    {
        data = other.data;
    }
    return (*this);
}

int BitcoinExchange::check_date(std::string date)
{
    if (date.length() != 10)
        return (1);
    if (date[4] != '-' || date[7] != '-')
        return (1);
    for (int i = 0; i < 10; i++)
    {
        if (i == 4 || i == 7)
            continue;
        if (!isdigit(date[i]))
            return (1);
    }
    std::string yearS = date.substr(0, 4);
    std::string monthS = date.substr(5, 2);
    std::string dayS = date.substr(8, 2);

    std::istringstream y(yearS), m(monthS), d(dayS);
    int year, month, day;

    y >> year;
    m >> month;
    d >> day;

    if (year < 2009 || year > 2026)
        return (1);
    if (month < 1 || month > 12)
        return (1);
    if (day < 1 || day > 31)
        return (1);

    if (month == 2)
    {
        bool leapYear = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
        if (leapYear && day > 29)
            return (1);
        if (!leapYear && day > 28)
            return (1);
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11)
    {
        if (day > 30)
            return (1);
    }
    return (0);
}

int BitcoinExchange::check_value(std::string valueS)
{
    if (valueS.empty())
        return (1);
    int dec = 0;
    int digit = 0;
    for (size_t i = 0; i < valueS.length(); i++)
    {
        char c = valueS[i];
        if (i == 0 && (c == '+' || c == '-'))
            continue;
        else if (c == '.')
        {
            if (dec)
                return (1);
            dec = 1;
        }
        else if (isdigit(c))
        {
            digit = 1;
        }
        else
            return (1);
    }
    if (!digit)
        return (1);

    std::istringstream val(valueS);
    float test;
    val >> test;
    if (val.fail() || !val.eof())
        return (1);
    return (0);
}

float BitcoinExchange::parse_value(std::string valueS)
{
    std::istringstream val(valueS);
    float value;
    val >> value;
    return (value);
}
/* complete it closest date and storing the data*/
std::string BitcoinExchange::parse_date(std::string date)
{
    if (data.empty())
        return ("");
    std::map<std::string, float>::const_iterator it = data.find(date);
    if (it != data.end())
        return (date);
    it = data.lower_bound(date);
    if (it == data.begin())
        return ("");
    --it;
    return (it->first);
}

void BitcoinExchange::processLine(const std::string &line)
{
    if (line.empty())
        return;
    if (line.find(" | ") == std::string::npos)
    {
        std::cout << "Error: bad input => " << line << std::endl;
        return;
    }
    size_t pipe_pos = line.find("|");
    std::string date = line.substr(0, pipe_pos);
    std::string valueS;

    if (pipe_pos + 1 < line.length())
    {
        valueS = line.substr(pipe_pos + 1);
    }

    date = trimDate(date);
    valueS = trimValue(valueS);
    if (valueS.empty())
    {
        std::cout << "Error: bad input => " << line << std::endl;
        return;
    }
    if (check_date(date))
    {
        std::cout << "Error bad date => " << date << std::endl;
        return;
    }
    if (check_value(valueS))
    {
        std::cout << "Error: not a positive number." << std::endl;
        return;
    }
    float val = parse_value(valueS);
    if (val > 1000)
    {
        std::cout << "Error: too large a number." << std::endl;
        return;
    }
    if (val < 0)
    {
        std::cout << "Error: not a positive number." << std::endl;
        return;
    }
    std::string closest_date = parse_date(date);
    if (closest_date.empty())
    {
        std::cout << "Error: no data available for this date or earlier." << std::endl;
        return;
    }
    std::map<std::string, float>::const_iterator it = data.find(closest_date);
    if (it == data.end())
    {
        std::cout << "Error: database inconsistency." << std::endl;
        return;
    }
    float rate = it->second;
    float result = val * rate;
    std::cout << date << " => " << val << " = ";
    std::cout << std::fixed << std::setprecision(2) << result << std::endl;
}

std::string BitcoinExchange::trimDate(const std::string &str)
{
    size_t first = str.find_first_not_of(" \t");
    if (first == std::string::npos)
        return "";
    size_t last = str.find_last_not_of(" \t");
    std::string tmp = str.substr(last + 1, str.length());
    if (tmp.length() == 1)
    {
        if (tmp == " ")
        {
            return str.substr(first, (last - first + 1));
        }
    }
    return "";
}

std::string BitcoinExchange::trim(const std::string &str)
{
    size_t first = str.find_first_not_of(" \t");
    if (first == std::string::npos)
        return "";
    size_t last = str.find_last_not_of(" \t");

    return str.substr(first, (last - first + 1));
}

std::string BitcoinExchange::trimValue(const std::string &str)
{
    size_t first = str.find_first_not_of(" \t");
    if (first == std::string::npos)
        return "";
    std::string tmp = str.substr(0, first);
    if (tmp.length() == 1)
    {
        if (tmp == " ")
        {
            size_t last = str.find_last_not_of(" \t");
            return str.substr(first, (last - first + 1));
        }
    }
    return "";
}

void BitcoinExchange::loadDatabase(const std::string &filename)
{
    std::ifstream file(filename.c_str());
    if (!file.is_open())
    {
        throw std::runtime_error("Error: could not open database file.");
    }

    std::string line;
    std::getline(file, line);
    while (std::getline(file, line))
    {
        if (line.empty())
            continue;

        size_t commaPos = line.find(',');
        if (commaPos == std::string::npos)
            continue;

        std::string date = line.substr(0, commaPos);
        std::string rateStr = line.substr(commaPos + 1);
        date = trim(date);
        rateStr = trim(rateStr);
        float rate = 0.0f;
        std::istringstream iss(rateStr);
        iss >> rate;

        if (!iss.fail())
        {
            data[date] = rate;
        }
    }

    file.close();
}

void BitcoinExchange::parse_file(const std::string &file_name)
{
    std::ifstream file(file_name.c_str());

    if (!file.is_open())
    {
        throw std::runtime_error("Error: could not open file.");
    }
    std::string line;
    std::getline(file, line);
    if (line.find(" | ") == std::string::npos)
    {
        std::cout << "Error: bad header => " << line << std::endl;
        return;
    }
    size_t pipe_pos = line.find("|");
    std::string dateHeader = line.substr(0, pipe_pos);
    std::string valueHeader;

    if (pipe_pos + 1 < line.length())
    {
        valueHeader = line.substr(pipe_pos + 1);
    }
    dateHeader = trimDate(dateHeader);
    valueHeader = trimValue(valueHeader);
    if (valueHeader.empty())
    {
        std::cout << "Error: bad header => " << line << std::endl;
        return;
    }
    if (dateHeader.empty())
    {
        std::cout << "Error: bad header => " << line << std::endl;
        return;
    }
    while (std::getline(file, line))
    {
        line = trim(line);
        if (line.empty())
            continue;
        processLine(line);
    }
    file.close();
}
