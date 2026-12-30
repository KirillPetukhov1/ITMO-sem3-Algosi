#include <iostream>
#include <algorithm>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    long long sm_even = 0;
    long long sm_odd = 0;
    long long sm_odd_old;

    int x;
    while (std::cin >> x)
    {
        if (x % 2 == 0)
        {
            sm_even += x;
            if (sm_odd != 0)
                sm_odd += x;
        }
        else
        {
            sm_odd_old = sm_odd;
            sm_odd = std::max(sm_odd, sm_even + x);
            if (sm_odd_old != 0)
                sm_even = std::max(sm_even, sm_odd_old + x);
        }
    }

    std::cout << sm_even;
}