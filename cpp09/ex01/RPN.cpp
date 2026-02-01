/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:09:01 by fghanem           #+#    #+#             */
/*   Updated: 2026/01/21 13:51:43 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

RPN::RPN()
{
}

RPN::RPN(const RPN &other)
{
    *this = other;
}

RPN &RPN::operator=(const RPN &other)
{
    if (this != &other)
    {
        stk = other.stk;
    }
    return (*this);
}

RPN::~RPN()
{
}

int RPN::parse_input(const std::string &input)
{
    if (input.length() <= 3)
        throw std::runtime_error("Error");
    for (size_t i = 0; i < input.length(); i++)
    {
        if (!isdigit(input[i]))
        {
            if (input[i] != ' ' && input[i] != '+' && input[i] != '*' && input[i] != '-' && input[i] != '/')
            {
                throw std::runtime_error("Error");
            }
        }
    }
    std::istringstream s(input);
    std::string token;
    while (s >> token)
    {
        if (!(token.size() == 1))
            throw std::runtime_error("Error");
        if (token.size() == 1 && std::isdigit(token[0]))
        {
            std::istringstream tok(token);
            int n;
            tok >> n;
            stk.push(n);
        }
        else if (token == "+" || token == "-" || token == "*" || token == "/")
        {
            int right = stk.top();
            stk.pop();
            int left = stk.top();
            stk.pop();
            if (token == "+")
                stk.push(left + right);
            else if (token == "-")
                stk.push(left - right);
            else if (token == "*")
                stk.push(left * right);
            else if (token == "/")
            {
                if (right == 0)
                    throw std::logic_error("Error dividing by 0");
                stk.push(left / right);
            }
        }
    }
    if (stk.size() != 1)
    {
        throw std::runtime_error("Error");
    }
    return (stk.top());
}