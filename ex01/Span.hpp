#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

class Span
{
    private:
        unsigned int N;
        std::vector<int> list;
    public:
        Span(int n);
        Span(const Span &copy);
        ~Span();
        Span &operator=(const Span &copy);
        void addNumber(int nnumber);
        int shortestSpan();
        int longestSpan();
        class NotEnoughNumbers : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };
        class TooMuchNumbers : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };
        void addMNumbers(int *numbers, int size);
        void print();
};

#endif