#include <iostream>
#include <string>
#include <sstream>
#include <algorithm>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    constexpr long long INF = 1LL << 60;
    long long sum = 0;
    long long minima[3][2] = {
        {INF, INF},
        {INF, INF},
        {INF, INF}};

    long long x;
    while (std::cin >> x)
    {
        sum += x;

        int r = x % 3;

        if (r == 0)
        {
            continue;
        }

        if (x < minima[r][0])
        {
            minima[r][1] = minima[r][0];
            minima[r][0] = x;
        }
        else if (x < minima[r][1])
        {
            minima[r][1] = x;
        }
    }

    int r = sum % 3;

    if (r != 0)
    {
        sum -= std::min(
            minima[r][0],
            minima[3 - r][0] + minima[3 - r][1]);
    }

    std::cout << sum;
}