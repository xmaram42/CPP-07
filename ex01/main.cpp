/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maram <maram@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 00:31:46 by maram             #+#    #+#             */
/*   Updated: 2026/04/23 00:53:53 by maram            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

void print(const int &x)
{
    std::cout << x << std::endl;
}

void doubll(int &x)
{
    x = x * 2;
}

int main()
{
    int arr[] = {11, 25, 20};

    std::cout << "Before <3" << std::endl;
    iter(arr, 3, print);

    iter(arr, 3, doubll);

    std::cout << "After <3" << std::endl;
    iter(arr, 3, print);

    return 0;
}