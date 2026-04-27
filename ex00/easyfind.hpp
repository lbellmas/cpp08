#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>

template <typename T>
void easyfind(T container, int find)
{
    int p = 0;

    while (container[p])
    {
        if (container[p] == find)
            break ;
        p++;
    }
    if (container[p] == find)
    {
        std::cout << "Secuencia en la posicion: " << p << std::endl;
        return ;
    }
    else
        std::cout << "Secuencia no encontrada" << std::endl;
}

#endif