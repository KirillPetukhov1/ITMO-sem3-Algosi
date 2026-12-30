#include <iostream>
#include <unordered_map>

int f(int n, int m, std::unordered_map<int, int>& cache) {
    if (n == 0 || n == 1) return 1 % m;
    if (cache.find(n) != cache.end()) return cache.at(n);

    int res = (f(n - 1, m, cache) + f(n - 2, m, cache)) % m;
    cache[n] = res;
    return res;
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;

    std::unordered_map<int, int> cache;

    std::cout << f(n, m, cache);
}