/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maram <maram@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 22:11:29 by maram             #+#    #+#             */
/*   Updated: 2026/04/23 22:49:13 by maram            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
template <class T>
Array<T>::Array() : _arr(NULL), _size(0)
{
}

template <class T>
Array<T>::Array(unsigned int num) : _arr(new T[num]()), _size(num)
{
}

template <class T>
Array<T>::~Array()
{
    delete[] _arr;
}

template <class T>
unsigned int Array<T>::size() const
{
    return _size;
}

template <class T>
T &Array<T>::operator[](unsigned int index)
{
    if (index >= _size)
        throw std::exception();
    return _arr[index];
}

template <class T>
T const &Array<T>::operator[](unsigned int index) const
{
    if (index >= _size)
        throw std::exception();
    return _arr[index];
}

template <class T>
Array<T>::Array(const Array<T> &other) : _arr(NULL), _size(0)
{
    *this = other;
}

template <class T>
Array<T> &Array<T>::operator=(const Array<T> &other)
{
    if (this != &other)
    {
        delete[] _arr;
        _size = other._size;
        _arr = new T[_size]();
        for (unsigned int i = 0; i < _size; i++)
            _arr[i] = other._arr[i];
    }
    return *this;
}