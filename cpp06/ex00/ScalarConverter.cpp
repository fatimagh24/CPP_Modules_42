/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 13:43:04 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/29 15:38:07 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::~ScalarConverter()
{
    //     std::cout << "ScalarConverter Destructor called\n";
}

ScalarConverter::ScalarConverter(const ScalarConverter &other)
{
    (void)other;
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other)
{
    (void)other;
    return *this;
}

static bool isCharLiter(const std::string &s)
{
    return (s.length() == 3 && s[0] == '\'' && s[2] == '\'');
}

static bool isIntLiter(const std::string &s)
{
    int i = 0;

    if (s[i] == '-' || s[i] == '+')
        i++;
    if (i == (int)s.length())
        return (false);
    for (; i < (int)s.length(); i++)
        if (!isdigit(s[i]))
            return (false);
    return (true);
}

static bool isFloatLiter(const std::string &s)
{
    if (s == "-inff" || s == "+inff" || s == "nanf")
        return (true);

    bool dot = false;
    int i = 0;

    if (s[i] == '-' || s[i] == '+')
        i++;

    for (; i < (int)s.length() - 1; i++)
    {
        if (s[i] == '.')
        {
            if (dot)
                return (false);
            dot = true;
        }
        else if (!isdigit(s[i]))
            return (false);
    }
    return (s[s.length() - 1] == 'f' && dot);
}

static bool isDoubleLiter(const std::string &s)
{
    if (s == "-inf" || s == "+inf" || s == "nan")
        return true;

    bool dot = false;
    int i = 0;

    if (s[i] == '-' || s[i] == '+')
        i++;

    for (; i < (int)s.length(); i++)
    {
        if (s[i] == '.')
        {
            if (dot)
                return false;
            dot = true;
        }
        else if (!isdigit(s[i]))
            return false;
    }
    return dot;
}

void ScalarConverter::convert(std::string value)
{

    std::cout << std::fixed;

    if (isCharLiter(value))
    {
        char c = value[1];

        std::cout << "char: '" << c << "'" << std::endl;
        std::cout << "int: " << static_cast<int>(c) << std::endl;
        std::cout << "float: " << static_cast<float>(c) << "f" << std::endl;
        std::cout << "double: " << static_cast<double>(c) << std::endl;
        return;
    }

    if (isIntLiter(value))
    {
        long n = atol(value.c_str());
        if (n < INT_MIN || n > INT_MAX)
        {
            std::cout << "char: impossible\nint: impossible\nfloat: impossible\ndouble: impossible\n";
            return;
        }
        int i = (int)n;

        if (i >= 32 && i <= 126) // to see if it's printable
            std::cout << "char: '" << static_cast<char>(i) << "'" << std::endl;
        else
            std::cout << "char: Non displayable" << std::endl;
        std::cout << "int: " << i << std::endl;
        std::cout << "float: " << static_cast<float>(i) << "f" << std::endl;
        std::cout << "double: " << static_cast<double>(i) << std::endl;
        return;
    }

    if (isFloatLiter(value))
    {
        float f = strtof(value.c_str(), NULL);

        if (f >= 32 && f <= 126)
            std::cout << "char: '" << static_cast<char>(f) << "'" << std::endl;
        else if (f != f || f == INFINITY || f == -INFINITY) // INFINITY:inff / -inff
            std::cout << "char: impossible" << std::endl;
        else
            std::cout << "char: Non displayable" << std::endl;

        if (f != f || f == INFINITY || f == -INFINITY)
            std::cout << "int: impossible" << std::endl;
        else
            std::cout << "int: " << static_cast<int>(f) << std::endl;

        std::cout << "float: " << f << "f" << std::endl;
        std::cout << "double: " << static_cast<double>(f) << std::endl;
        return;
    }

    if (isDoubleLiter(value))
    {
        double d = strtod(value.c_str(), NULL);

        if (d >= 32 && d <= 126)
            std::cout << "char: '" << static_cast<char>(d) << "'" << std::endl;
        else if (d != d || d == INFINITY || d == -INFINITY)
            std::cout << "char: impossible" << std::endl;
        else
            std::cout << "char: Non displayable" << std::endl;

        if (d != d || d == INFINITY || d == -INFINITY)
            std::cout << "int: impossible" << std::endl;
        else
            std::cout << "int: " << static_cast<int>(d) << std::endl;

        std::cout << "float: " << static_cast<float>(d) << "f" << std::endl;
        std::cout << "double: " << d << std::endl;
        return;
    }

    std::cout << "Invalid literal" << std::endl;
}