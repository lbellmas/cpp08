#include "easyfind.hpp"

int main()
{
    int check[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int find = 3;

    easyfind(check, find);

    int check1[10] = {12345, 2234, 39876, 45234, 5368, 608, 74678, 84487, 94678, 10368};
    int find1 = 10368;

    easyfind(check1, find1);
}