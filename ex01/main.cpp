#include "Span.hpp"

int main()
{
    int p[] = {1, 2, 3, 5};
    Span s(5);
    s.addNumber(1);
    try
    {
        s.longestSpan();
        s.shortestSpan();
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    s.addNumber(2);
    std::cout << s.longestSpan() << std::endl;
    std::cout << s.shortestSpan() << std::endl;
    s.addNumber(6);
    s.addNumber(6);
    std::cout << s.longestSpan() << std::endl;
    std::cout << s.shortestSpan() << std::endl;
    s.print();
    try
    {
        s.addMNumbers(p, 4);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        int t[] = {1, 2, 5, 6, 7, 8, 9, 9, 0, 992, 234, 234, 235, 673, 3, 74, 999999};
        Span sp(50);
        sp.addMNumbers(t, 16);
        sp.print();
        std::cout << sp.longestSpan() << std::endl;
        std::cout << sp.shortestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    
}