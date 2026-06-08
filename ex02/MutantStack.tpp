#include "MutantStack.hpp"

template <class T>
MutantStack<T>::MutantStack() : std::stack<T>()
{}

template <class T>
MutantStack<T>::MutantStack(const MutantStack &original) : std::stack<T>(original)
{}

template <class T>
MutantStack<T> &MutantStack<T>::operator=(const MutantStack &copy)
{
    std::stack<T>::operator=(copy);
    return (*this);
}

template <class T>
MutantStack<T>::~MutantStack() 
{}

template<typename T>
typename MutantStack<T>::iterator MutantStack<T>::begin()
{
    return (this->c.begin());
}
template<typename T>
typename MutantStack<T>::iterator MutantStack<T>::end()
{
    return (this->c.end());
}