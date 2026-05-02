/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maram <maram@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 21:41:20 by maram             #+#    #+#             */
/*   Updated: 2026/04/23 22:21:18 by maram            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP


#include <iostream>
#include <exception>


template <class T>
class Array
{
    private:
		T				*_arr;
		unsigned int	_size;
    public:
        Array();
        Array(unsigned int num);
        Array(Array const &other);
        Array			&operator=(Array const &other);
        ~Array();

        T &operator[](unsigned int index);
        T const &operator[](unsigned int index) const;

        unsigned int size() const;
    
};

#include "Array.tpp"

#endif