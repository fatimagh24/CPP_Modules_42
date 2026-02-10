/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 15:34:22 by fghanem           #+#    #+#             */
/*   Updated: 2025/08/30 12:14:44 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "phoneBook.hpp"
#include "contact.hpp"

bool check_number(std::string &phoneNumber)
{
    if (phoneNumber.empty())
    {
        std::cout << "Phone number cannot be empty please enter phone number." << std::endl;
        return (false);
    }
    for (unsigned long i = 0; i < phoneNumber.length(); i++)
    {
        if (!isdigit(phoneNumber[i]))
        {
            std::cout << "Phone number must contain only digits." << std::endl;
            return (false);
        }
    }
    return (true);
}

int main() 
{
    PhoneBook phonebook;
    std::string input;

    while(true)
    {
        std::cout << "Enter a command (ADD, SEARCH, EXIT): ";
        if (!std::getline(std::cin, input))
            break ;
        if (input.empty()) 
            continue ;
        if (input == "ADD")
        {
            std::string firstName, lastName, nickname, phoneNumber, darkestSecret;
            while(true)
            {
                std::cout << "Enter First Name: ";
                if (!std::getline(std::cin, firstName))
                    return (0);
                if (!firstName.empty())
                    break ;
                std::cout << "First name cannot be empty. Please enter first name." << std::endl;
            }
            while(true)
            {
                std::cout << "Enter Last Name: ";
                if (!std::getline(std::cin, lastName))
                    return (0);
                if (!lastName.empty())
                    break ;
                std::cout << "Last name cannot be empty. Please enter last name." << std::endl;
            }
            while(true)
            {
                std::cout << "Enter Nickname: ";
                if (!std::getline(std::cin, nickname))
                    return (0);
                if (!nickname.empty())
                    break ;
                std::cout << "Nickname cannot be empty. Please enter nickname." << std::endl;
            }
            while(true)
            {
                std::cout << "Enter Phone Number: ";
                if (!std::getline(std::cin, phoneNumber))
                    return (0);
                bool isValid = true;
                isValid =  check_number(phoneNumber);
                if (isValid == false)
                    continue ;
                if (isValid)
                    break ;
            }
           while (true)
           {
                std::cout << "Enter Darkest Secret: ";
                if (!std::getline(std::cin, darkestSecret))
                    return (0);
                if (darkestSecret.empty())
                {
                    std::cout << "Darkest secret cannot be empty please enter darkest secret." << std::endl;
                    continue ;
                }
                break ;
            }
            phonebook.addContact(firstName, lastName, nickname, phoneNumber, darkestSecret);
            std::cout << "Contact added successfully." << std::endl;
        }
        else if (input == "SEARCH")
        {
            phonebook.searchContact();
            if (std::cin.eof())
                break ;
            continue ;
        }
        else if (input == "EXIT")
            break ;
        else
        {
            std::cout << "Invalid command. Please try again." << std::endl;
            continue ;
        }
    }
    return (0);
}

