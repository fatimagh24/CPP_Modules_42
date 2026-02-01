#pragma once

#include "Array.hpp"

template <typename T>
Array<T>::Array() : data(NULL), s(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : data(NULL), s(n)
{
    if (n > 0)
        data = new T[n];
}

template <typename T>
Array<T>::Array(const Array &other) : data(NULL), s(other.s)
{
    if (s > 0)
    {
        data = new T[s];
        for (unsigned int i = 0; i < s; i++)
            data[i] = other.data[i];
    }
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &other)
{
    if (this != &other)
    {
        delete[] data;

        s = other.s;
        if (s > 0)
            data = new T[s];
        else
            data = NULL;

        for (unsigned int i = 0; i < s; i++)
            data[i] = other.data[i];
    }
    return *this;
}

template <typename T>
Array<T>::~Array()
{
    delete[] data;
}

template <typename T>
T &Array<T>::operator[](unsigned int index)
{
    if (index >= s)
        throw std::out_of_range("Index out of range!");
    return (data[index]);
}

template <typename T>
const T &Array<T>::operator[](unsigned int index) const
{
    if (index >= s)
        throw std::out_of_range("Index out of range!");
    return (data[index]);
}

template <typename T>
unsigned int Array<T>::size() const
{
    return (s);
}
