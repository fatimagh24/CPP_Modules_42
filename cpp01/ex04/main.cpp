/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:06:40 by fghanem           #+#    #+#             */
/*   Updated: 2025/09/14 13:02:46 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <fcntl.h>
#include <fstream>

int open_and_read_file(std::string file, std::string orig, std::string rep)
{
    std::string line;
    size_t start;
    std::ifstream red(file.c_str());
    
    if (!red.is_open())
    {
        std::cerr << "Error: Unable to open file!" << std::endl;
        return (1);
    }
    std::string rep_file = file + ".replace";
    std::ofstream temp(rep_file.c_str());
    if (!temp.is_open())
    {
        std::cerr << "Error: opening the file for writing!" << std::endl;
        return (1);
    }
    while(std::getline(red, line))
    {
        start = line.find(orig);
        if (start != std::string::npos)
        {
            for (size_t i = 0; i< line.length(); i++)
            {
                start = line.find(orig);
                if (start != std::string::npos)
                {
                    line = line.substr(0, start) + rep + line.substr(start + orig.size());
                    start += rep.size();
                }
            }
            temp << line << '\n';
        }
        else
            temp << line << '\n';
    }
    if (!red.eof())
        std::cerr << "Error: File reading failed!" << std::endl;
    temp.close();
    red.close();
    return (0);
}


int main(int arc, char **arv)
{   
    if (arc != 4)
    {
        std::cerr <<  "Invalid number of arguments" << std::endl;
        return (1);
    }
    std::string file = arv[1];
    std::string str1 = arv[2];
    std::string str2 = arv[3];

    if (open_and_read_file(file, str1, str2) == 1)
        return(1);
    return(0);
}
