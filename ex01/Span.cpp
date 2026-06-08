#include "Span.hpp"

Span::Span(int n)
{
    N = n;
    list.reserve(N);
}
Span::Span(const Span &copy)
{
    *this = copy;
}
Span::~Span()
{}
Span &Span::operator=(const Span &copy)
{
    if (this != &copy)
    {
        N = copy.N;
        list = copy.list;
    }
    return (*this);
}

void Span::addMNumbers(int *numbers, int size)
{
    for (int p = 0; p < size; p++)
        addNumber(numbers[p]);
}

void Span::addNumber(int nnumber)
{
    if (list.size() >= N)
        throw TooMuchNumbers();
    list.push_back(nnumber);
}
int Span::shortestSpan()
{
    if (N < 2)
        throw NotEnoughNumbers();
    std::vector<int> tmp = list;
    if (list.size() < 2)
        throw NotEnoughNumbers();
    int min = INT_MAX;
    for (size_t p = 1; p < tmp.size(); p++)
    {
        int diff = tmp[p] - tmp[p - 1];
        if (diff < min)
            min = diff;
    }
    return (min);
}
int Span::longestSpan()
{
    if (N < 2)
        throw NotEnoughNumbers();
    std::vector<int> tmp = list;
    if (list.size() < 2)
        throw NotEnoughNumbers();
    int max = INT_MIN;
    for (size_t p = 1; p < tmp.size(); p++)
    {
        int diff = tmp[p] - tmp[p - 1];
        if (diff > max)
            max = diff;
    }
    return (max);
}

const char *Span::NotEnoughNumbers::what() const throw()
{
    return ("Not enough numbers");
}

const char *Span::TooMuchNumbers::what() const throw()
{
    return ("Too much numbers");
}
void Span::print()
{
    for (unsigned int p = 0; p < N - 1; p++)
        std::cout << list[p] << ", ";
    std::cout << std::endl;
}