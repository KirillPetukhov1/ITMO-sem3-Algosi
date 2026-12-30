#include <iostream>
#include <vector>
#include <algorithm>

bool f(size_t n, size_t i, int rem, const std::vector<int> &a, bool is_empty, std::vector<char> &mask)
{
    if (rem == 0 && !is_empty)
        return true;
    if (i >= n)
        return false;

    bool res_add = f(n, i + 1, rem - a[i], a, false, mask);
    if (res_add)
    {
        mask[i] = 1;
        return true;
    }

    bool res_skip = f(n, i + 1, rem, a, is_empty, mask);
    if (res_skip)
    {
        return true;
    }

    return false;
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    size_t n;
    std::cin >> n;

    std::vector<int> a(n);
    for (size_t i = 0; i < n; ++i)
    {
        std::cin >> a[i];
    }

    int s;
    std::cin >> s;

    std::vector<char> mask(n, 0);

    if (f(n, 0, s, a, true, mask))
    {
        std::cout << "Yes\n";
        std::cout << std::count(mask.begin(), mask.end(), 1) << '\n';
        for (size_t i = 0; i < n; ++i) {
            if (mask[i] == 1) {
                std::cout << a[i] << ' '; 
            }
        }
    }
    else
    {
        std::cout << "No\n";
    }
}