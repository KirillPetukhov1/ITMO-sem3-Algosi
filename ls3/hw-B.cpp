#include <iostream>
#include <vector>

bool f(size_t n, size_t i, int cur_s, int s, const std::vector<int>& a, bool is_empty) {
    if (cur_s == s && !is_empty) return true;
    if (i >= n) return false;

    return f(n, i + 1, cur_s, s, a, is_empty) || f(n, i + 1, cur_s + a[i], s, a, false);
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    size_t n;
    std::cin >> n;

    std::vector<int> a(n);
    for (size_t i = 0; i < n; ++i) {
        std::cin >> a[i];
    }

    int s;
    std::cin >> s;

    if (f(n, 0, 0, s, a, true)) {
        std::cout << "Yes";
    } else {
        std::cout << "No";
    }
}