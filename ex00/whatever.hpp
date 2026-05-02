
#include <iostream>

template <class T>
void swap(T &a, T &b)
{
    T tmp = a;
        a = b;
        b = tmp;
}

template <class T>
T const &min(T const &a, T const &b)
{
    if(a < b)
        return a;
    return b;
}


template <class T>
T const &max(T const &a, T const &b)
{
    if(a > b)
        return a;
    return b;
}
