#include <iostream>
#include <string>
#include <sstream>
#include <algorithm>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int mx_sum = -1;
    int mx_0 = -10000000;
    int mx_1 = -10000000;
    int mx_2 = -10000000;

    int x;
    while (std::cin >> x)
    {
        if (x % 3 == 0)
        {
            mx_sum = std::max(mx_sum, mx_0 + x);
            mx_0 = std::max(mx_0, x);
        }
        else if (x % 3 == 1)
        {
            mx_sum = std::max(mx_sum, mx_2 + x);
            mx_1 = std::max(mx_1, x);
        }
        else 
        {
            mx_sum = std::max(mx_sum, mx_1 + x);
            mx_2 = std::max(mx_2, x);
        }
    }

    std::cout << mx_sum;
}