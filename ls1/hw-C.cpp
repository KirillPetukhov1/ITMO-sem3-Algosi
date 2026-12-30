#include <iostream>
#include <string>
#include <sstream>
#include <algorithm>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string line;
    std::getline(std::cin, line);
    std::istringstream stream(line);

    int mx_sum = -1;
    int mx_even = -10000000;
    int mx_odd = -10000000;

    int x;
    while (stream >> x)
    {
        if (x % 2 == 0)
        {
            mx_sum = std::max(mx_sum, mx_even + x);
            mx_even = std::max(mx_even, x);
        }
        else
        {
            mx_sum = std::max(mx_sum, mx_odd + x);
            mx_odd = std::max(mx_odd, x);
        }
    }

    std::cout << mx_sum;
}