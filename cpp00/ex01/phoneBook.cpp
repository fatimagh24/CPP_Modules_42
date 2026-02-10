/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 13:53:59 by fghanem           #+#    #+#             */
/*   Updated: 2025/08/30 12:11:20 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phoneBook.hpp"
#include "contact.hpp"

void PhoneBook::addContact(const std::string &firstName,
        const std::string &lastName,
        const std::string &nickname,
        const std::string &phoneNumber,
        const std::string &darkestSecret)        
{
    if (index < 8)
    {
        contacts[index].setFirstName(firstName);
        contacts[index].setLastName(lastName);
        contacts[index].setNickname(nickname);
        contacts[index].setPhoneNumber(phoneNumber);
        contacts[index].setDarkestSecret(darkestSecret);
        index++;
        count++;
    }
    else
    {
        contacts[total].setFirstName(firstName);
        contacts[total].setLastName(lastName);
        contacts[total].setNickname(nickname);
        contacts[total].setPhoneNumber(phoneNumber);
        contacts[total].setDarkestSecret(darkestSecret);
        total = (total + 1) % 8;
        index++;
    }
}

std::string format_str(std::string str)
{
    if (str.length() > 10)
        return (str.substr(0, 9) + ".");
    return (str);
}

void PhoneBook::searchContact()
{
    if (count == 0)
    {
        std::cout << "No contacts available." << std::endl;
        std::cout << "Please add a contact first." << std::endl;
        return ;
    }
    std::cout << std::setw(10) << "Index" << "|"
              << std::setw(10) << "First Name" << "|"
              << std::setw(10) << "Last Name" << "|"
              << std::setw(10) << "Nickname" << std::endl;
    for (int i = 0; i < count; i++)
    {
        std::cout << std::setw(10) << i << "|"
                  << std::setw(10) << format_str(contacts[i].getFirstName()) << "|"
                  << std::setw(10) << format_str(contacts[i].getLastName()) << "|"
                  << std::setw(10) << format_str(contacts[i].getNickname()) << std::endl;
    }
    std::string index;
    std::cout << "Enter index of contact to view details: ";
    if (!std::getline(std::cin, index))
        return ;
    int idx = atoi(index.c_str());
    while (true)
    {
        if (idx == 0 && index != "0")
        {
            std::cout << "Invalid index" << std::endl;
            std::cout << "Please enter a valid index: ";
            if (!std::getline(std::cin, index))
                return ;
            idx = atoi(index.c_str());
            continue ;
        }
        if (!(idx >= 0 && idx < 8))
        {
            std::cout << "Invalid index" << std::endl;
            std::cout << "Please enter a valid index: ";
            if (!std::getline(std::cin, index))
                return ;
            idx = atoi(index.c_str());
            continue ;
        }
        if (contacts[idx].getFirstName().empty())
        {
            std::cout << "No contact found at index " << idx << "." << std::endl;
            std::cout << "Please enter a valid index: ";
            if (!std::getline(std::cin, index))
                return ;
            idx = atoi(index.c_str());

            continue ;
        }
        break ;
    }
    std::cout << "First Name: " << contacts[idx].getFirstName() << std::endl;
    std::cout << "Last Name: " << contacts[idx].getLastName() << std::endl;
    std::cout << "Nickname: " << contacts[idx].getNickname() << std::endl;
    std::cout << "Phone Number: " << contacts[idx].getPhoneNumber() << std::endl;
    std::cout << "Darkest Secret: " << contacts[idx].getDarkestSecret() << std::endl;
    std::cout << "Contact details displayed successfully." << std::endl;
}


PhoneBook::PhoneBook()
{
    index = 0;
    total = 0;
    count = 0;
}
