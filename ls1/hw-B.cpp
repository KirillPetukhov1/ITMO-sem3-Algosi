#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;

    std::string s;
    std::cin >> s;

    std::vector<short> digits;
    digits.reserve(n);

    for (char c : s) {
        digits.push_back(c - '0');
    }

    int rem = 0;

    for (auto& d : digits) {
        rem = ((rem * 10 % m) % m + d % m) % m;
        std::cout << rem << ' ';
    }
}