#include <iostream>
#include <vector>

long long c(int k, int n)
{
    if (k == 0 || k == n) return 1;
    return c(k - 1, n - 1) + c(k, n - 1);
}

void comb(int k, int n, int i, std::vector<int> &combs)
{
    if (i > n)
    {
        return;
    }

    if (combs.size() == k)
    {
        for (int comb : combs)
        {
            std::cout << comb << ' ';
        }
        std::cout << '\n';
        return;
    }

    combs.push_back(i + 1);
    comb(k, n, i + 1, combs);
    combs.pop_back();

    comb(k, n, i + 1, combs);
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, k;
    std::cin >> n >> k;

    std::cout << c(k, n) << '\n';

    std::vector<int> combs;

    combs.reserve(k);

    comb(k, n, 0, combs);
}