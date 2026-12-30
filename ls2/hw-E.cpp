#include <iostream>
#include <vector>
#include <stack>
#include <string>
#include <sstream>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    bool result = true;

    std::vector<int> pushed;

    std::stack<int> stack;

    int x;
    std::string line;
    std::getline(std::cin, line);
    std::istringstream stream1(line);
    while (stream1 >> x)
    {
        pushed.push_back(x);
    }

    int pushed_i = 0;

    std::getline(std::cin, line);
    std::istringstream stream2(line);
    while (stream2 >> x)
    {
        while (stack.empty() || stack.top() != x) {
            if (pushed_i == pushed.size()) {
                std::cout << "False\n";
                return 0;
            }

            stack.push(pushed[pushed_i]);
            ++pushed_i;
        }

        stack.pop();
    }

    std::cout << "True\n";
}