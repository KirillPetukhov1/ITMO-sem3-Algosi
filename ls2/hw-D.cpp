#include <iostream>
#include <stack>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::stack<std::pair<int, int>> mon_stack;
    mon_stack.push({0, 0});

    int n;
    while (std::cin >> n)
    {
        int cnt = 0;

        int prev_n = std::get<0>(mon_stack.top());
        int prev_cnt = std::get<1>(mon_stack.top());

        while (prev_n <= n) {
            cnt += prev_cnt;
            mon_stack.pop();

            if (mon_stack.empty()) break;

            prev_n = std::get<0>(mon_stack.top());
            prev_cnt = std::get<1>(mon_stack.top());
        }

        ++cnt;

        mon_stack.push({n, cnt});

        std::cout << cnt << ' ';
    }
}