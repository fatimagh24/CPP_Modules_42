/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 13:55:39 by fghanem           #+#    #+#             */
/*   Updated: 2026/01/31 13:42:37 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <vector>
#include <deque>
#include <string>
#include <cstdlib>
#include <iomanip>

typedef std::pair<int, int> t_pair;

class PmergeMe
{
private:
    std::vector<int> vec;
    std::deque<int> dq;

public:
    PmergeMe();
    ~PmergeMe();
    PmergeMe(const PmergeMe &other);
    PmergeMe &operator=(const PmergeMe &other);
    void parse_input(int arc, char **arv);
    template <typename T>
    T jacob_blocks(size_t n);
    void sort_print();
    void merge_vect(std::vector<int> &v);
    void merge_deque(std::deque<int> &d);
};

#endif