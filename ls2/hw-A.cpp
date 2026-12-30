#include <iostream>
#include <queue>
#include <string>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int q;
    std::cin >> q;

    std::queue<int> queue;

    for (int i = 0; i != q; ++i)
    {
        std::string command;
        std::cin >> command;

        if (command == "push")
        {
            int x;
            std::cin >> x;
            queue.push(x);
        }
        else if (command == "pop")
        {
            if (queue.empty())
            {
                std::cout << "Error" << '\n';
            }
            else
            {
                std::cout << queue.front() << '\n';
                queue.pop();
            }
        }
        else if (command == "get")
        {
            if (queue.empty())
            {
                std::cout << "Error" << '\n';
            }
            else
            {
                std::cout << queue.front() << '\n';
            }
        }
        else if (command == "size")
        {
            std::cout << queue.size() << '\n';
        }
    }
}