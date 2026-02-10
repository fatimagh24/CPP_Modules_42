/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 13:55:21 by fghanem           #+#    #+#             */
/*   Updated: 2025/08/27 11:47:10 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "contact.hpp"

class PhoneBook {
    private:
        Contact contacts[8];
        int index;
        int total;
        int count;
    
    public:
        PhoneBook();
        void addContact(const std::string &firstName,
            const std::string &lastName,
            const std::string &nickname,
            const std::string &phoneNumber,
            const std::string &darkestSecret);
        void searchContact();
};

#endif