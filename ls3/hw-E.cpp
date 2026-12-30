#include <iostream>
#include <vector>

int f(int l, int from, int to, int d, bool show) {
    if (l == 1) {
        if (show)
            std::cout << d << ' ' << from << ' ' << to << '\n';
        return 1;
    }

    int other = 1;
    if (from == 1) {
        if (to == 2) {
            other = 3;
        } else if (to == 3) {
            other = 2;
        }
    } else if (from == 2) {
        if (to == 1) {
            other = 3;
        }
    } else if (from == 3) {
        if (to == 1) {
            other = 2;
        }
    }

    int cnt = 1;

    cnt += f(l-1, from, other, d-1, show);
    
    if (show)
        std::cout << d << ' ' << from << ' ' << to << '\n';

    cnt += f(l-1, other, to, d-1, show);

    return cnt;
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;

    std::cout << f(n, 1, 3, n, false) << '\n';

    f(n, 1, 3, n, true);
}