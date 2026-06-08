#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
#include <vector>
#include <algorithm>

template <typename T>
void easyfind(const T& container, int n)
{
    typename T::const_iterator p = std::find(container.begin(), container.end(), n);

    if (container.end() != p)
        std::cout << "Secuencia en la posicion: " << std::distance(container.begin(), p) << std::endl;
    else
        std::cout << "Secuencia no encontrada" << std::endl;
}

#endif