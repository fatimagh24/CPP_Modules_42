/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 13:10:58 by fghanem           #+#    #+#             */
/*   Updated: 2025/11/12 15:51:09 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &t)
    : AForm("ShrubberyCreationForm", 145, 137), target(t)
{
    std::cout << "ShrubberyCreationFor called\n";
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other), target(other.target)
{
}
ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        this->target = other.target;
    }
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
    std::cout << "ShrubberyCreationForm destructed" << std::endl;
}
void printDirTree(std::ofstream &outfile, const std::string &path, const std::string &prefix)
{
    DIR *dir = opendir(path.c_str());
    if (!dir)
    {
        outfile << prefix << "[Could not open: " << path << "]\n";
        return;
    }

    struct dirent *entry;
    while ((entry = readdir(dir)) != NULL)
    {
        std::string name = entry->d_name;
        if (name == "." || name == "..")
            continue;

        std::string fullPath = path + "/" + name;
        struct stat st;
        stat(fullPath.c_str(), &st);

        // Print folder/file
        outfile << prefix << "├── " << name;

        if (S_ISDIR(st.st_mode))
        {
            outfile << "/" << std::endl;
            printDirTree(outfile, fullPath, prefix + "│   ");
        }
        else
        {
            outfile << std::endl;
        }
    }

    closedir(dir);
}

void ShrubberyCreationForm::executeAction(Bureaucrat const &b) const
{
    if (!getIsSigned())
        throw FormNotSignedException();
    if (b.getGrade() > getGradeToExecute())
        throw GradeTooLowException();

    std::string filename = target + "_shrubbery";
    std::ofstream outfile(filename.c_str(), std::ios::out | std::ios::trunc);
    if (!outfile.is_open())
    {
        std::cerr << "Error: could not open file " << filename << std::endl;
        return;
    }

    outfile << "📁 Directory tree for current folder:\n";
    printDirTree(outfile, ".", "");

    outfile.close();
    std::cout << filename << " has been created with directory ASCII tree!" << std::endl;
}