/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/03 16:29:39 by fghanem           #+#    #+#             */
/*   Updated: 2026/01/06 12:53:23 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

#include <list>

int main()
{
    MutantStack<int> mstack;
    mstack.push(5);
    mstack.push(17);
    std::cout << mstack.top() << std::endl;
    mstack.pop();
    std::cout << mstack.size() << std::endl;
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    //[...]
    mstack.push(0);
    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    ++it;
    --it;
    // MutantStack<int>::reverse_iterator r = mstack.rev_begin();
    // std::cout << "reverse iterator begin " << *r << std::endl;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    std::stack<int> s(mstack);
    return 0;
}

// int main()
// {
//     std::cout << "THE LIST TEST:::\n";
//     std::list<int> mlist;

//     mlist.push_back(5);
//     mlist.push_back(17);
//     std::cout << "the top " << mlist.back() << std::endl;
//     mlist.pop_back();
//     std::cout << "the size " << mlist.size() << std::endl;

//     mlist.push_back(3);
//     mlist.push_back(5);
//     mlist.push_back(737);
//     //[...]
//     mlist.push_back(0);

//     std::list<int>::iterator itl = mlist.begin();
//     std::list<int>::iterator itel = mlist.end();

//     ++itl;
//     --itl;
//     while (itl != itel)
//     {
//         std::cout << *itl << std::endl;
//         ++itl;
//     }

//     return 0;
// }