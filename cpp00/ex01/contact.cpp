/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 13:54:02 by fghanem           #+#    #+#             */
/*   Updated: 2025/08/27 11:35:08 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"
#include "phoneBook.hpp"

void Contact::setFirstName(const std::string &fname)
{
    firstName = fname;
}

void Contact::setLastName(const std::string &lname)
{
    lastName = lname;
}

void Contact::setPhoneNumber(const std::string &number)
{
    phoneNumber = number;
}

void Contact::setDarkestSecret(const std::string &secret)
{
    darkestSecret = secret;
}

void Contact::setNickname(const std::string &Nname)
{
    nickname = Nname;
}
std::string Contact::getDarkestSecret()
{
    return (darkestSecret);
}

std::string Contact::getPhoneNumber()
{
    return (phoneNumber);
}

std::string Contact::getLastName()
{
    return (lastName);
}

std::string Contact::getNickname()
{
    return (nickname);
}
std::string Contact::getFirstName()
{
    return (firstName);
}


Contact::Contact()
{
    firstName = "";
    lastName = "";
    nickname = "";
    phoneNumber = "";
    darkestSecret = "";
}
