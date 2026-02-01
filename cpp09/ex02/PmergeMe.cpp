/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fghanem <fghanem@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 15:28:48 by fghanem           #+#    #+#             */
/*   Updated: 2026/01/31 13:44:50 by fghanem          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

PmergeMe::PmergeMe()
{
}
PmergeMe::~PmergeMe() {}

PmergeMe::PmergeMe(const PmergeMe &other)
{
    *this = other;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
    if (this != &other)
    {
        vec = other.vec;
        dq = other.dq;
    }
    return (*this);
}

void PmergeMe::parse_input(int arc, char **arv)
{
    for (int i = 1; i < arc; i++)
    {
        char *e;
        long val = std::strtol(arv[i], &e, 10);
        if (*e || val <= 0)
        {
            throw std::runtime_error("Error");
        }
        vec.push_back(val);
        dq.push_back(val);
    }
}
static size_t jacobsthal(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return jacobsthal(n - 1) + 2 * jacobsthal(n - 2);
}

template <typename T>
T PmergeMe::jacob_blocks(size_t n)
{
    T blocks;
    size_t i = 1;

    while (jacobsthal(i) < n)
    {
        blocks.push_back(jacobsthal(i));
        i++;
    }
    blocks.push_back(n);
    return (blocks);
}

void PmergeMe::sort_print()
{
    std::cout << "Before: ";
    for (size_t i = 0; i < vec.size(); i++)
        std::cout << vec[i] << " ";
    std::cout << std::endl;

    clock_t start = clock();
    merge_vect(vec);
    clock_t end = clock();

    double v_time = (double)(end - start) * 1000000.0 / CLOCKS_PER_SEC;

    start = clock();
    merge_deque(dq);
    end = clock();
    double dq_time = (double)(end - start) * 1000000.0 / CLOCKS_PER_SEC;

    std::cout << "After: ";
    for (size_t i = 0; i < vec.size(); i++)
        std::cout << vec[i] << " ";
    std::cout << std::endl;

    std::cout << std::fixed << std::setprecision(5);

    std::cout << "Time to process a range of " << vec.size()
              << " elements with std::vector : " << v_time << " us\n";
    std::cout << "Time to process a range of " << dq.size()
              << " elements with std::deque : " << dq_time << " us\n";
    std::cout.unsetf(std::ios::fixed);
}

void PmergeMe::merge_vect(std::vector<int> &v)
{
    if (v.size() <= 1)
        return;
    std::vector<t_pair> pairs;
    std::vector<int> main;
    std::vector<int> pend;
    int odd = -1;

    for (size_t i = 0; (i + 1) < v.size(); i += 2)
    {
        if (v[i] < v[i + 1])
            pairs.push_back(std::make_pair(v[i], v[i + 1]));
        else
            pairs.push_back(std::make_pair(v[i + 1], v[i]));
    }
    if (v.size() % 2 == 1)
        odd = v.back();
    for (size_t i = 0; i < pairs.size(); i++)
    {
        pend.push_back(pairs[i].first);
        main.push_back(pairs[i].second);
    }
    merge_vect(main);
    std::vector<size_t> blockes = jacob_blocks<std::vector<size_t> >(pend.size());
    size_t prev = 0;

    for (size_t b = 0; b < blockes.size(); b++)
    {
        size_t curr = blockes[b];
        for (size_t i = curr; i > prev; i--)
        {
            main.insert(std::lower_bound(main.begin(), main.end(), pend[i - 1]), pend[i - 1]);
        }
        prev = curr;
    }
    if (odd != -1)
    {
        main.insert(
            std::lower_bound(main.begin(), main.end(), odd), odd);
    }
    v = main;
}

void PmergeMe::merge_deque(std::deque<int> &d)
{
    if (d.size() <= 1)
        return;

    typedef std::pair<int, int> t_pair;
    std::deque<t_pair> pairs;
    int odd = -1;

    for (size_t i = 0; i + 1 < d.size(); i += 2)
    {
        if (d[i] < d[i + 1])
            pairs.push_back(std::make_pair(d[i], d[i + 1]));
        else
            pairs.push_back(std::make_pair(d[i + 1], d[i]));
    }

    if (d.size() % 2)
        odd = d.back();

    std::deque<int> main;
    std::deque<int> pend;

    for (size_t i = 0; i < pairs.size(); i++)
    {
        pend.push_back(pairs[i].first);
        main.push_back(pairs[i].second);
    }

    merge_deque(main);

    std::deque<size_t> blocks = jacob_blocks<std::deque<size_t> >(pend.size());
    size_t prev = 0;

    for (size_t b = 0; b < blocks.size(); b++)
    {
        size_t curr = blocks[b];
        for (size_t i = curr; i > prev; i--)
        {
            main.insert(
                std::lower_bound(main.begin(), main.end(), pend[i - 1]),
                pend[i - 1]);
        }
        prev = curr;
    }

    if (odd != -1)
    {
        main.insert(
            std::lower_bound(main.begin(), main.end(), odd), odd);
    }

    d = main;
}
