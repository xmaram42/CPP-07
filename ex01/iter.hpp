
#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>
#include <cstddef>

template <class T>
void iter(const T *arr, size_t len, void (*f)(const T &))
{
    for (size_t i = 0; i < len; i++)
        f(arr[i]);
}


template <class T>
void iter( T *arr, size_t len, void (*f)( T &))
{
    for (size_t i = 0; i < len; i++)
        f(arr[i]);
}
#endif