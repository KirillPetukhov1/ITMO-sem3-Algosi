#include <iostream>
#include <vector>
#include <string>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int q;
    std::cin >> q;

    std::vector<int> deque(q);

    int head = 0;
    int tail = 0;

    for (int i = 0; i < q; ++i)
    {
        std::string command;
        std::cin >> command;

        if (command == "push")
        {
            std::string sub_command;
            std::cin >> sub_command;

            if (sub_command == "back")
            {
                head = (q + (head - 1)) % q;
                std::cin >> deque[head];
            }
            else if (sub_command == "front")
            {
                std::cin >> deque[tail];
                tail = (q + (tail + 1)) % q;
            }
        }
        else if (command == "pop" || command == "get")
        {
            std::string sub_command;
            std::cin >> sub_command;

            if (tail == head)
            {
                std::cout << "Error" << '\n';
            }
            else
            {
                if (sub_command == "back")
                {
                    std::cout << deque[head] << '\n';
                    if (command == "pop")
                    {
                        head = (q + (head + 1)) % q;
                    }
                }
                else if (sub_command == "front")
                {
                    std::cout << deque[(q + (tail - 1)) % q] << '\n';
                    if (command == "pop")
                    {
                        tail = (q + (tail - 1)) % q;
                    }
                }
            }
        }
        else if (command == "size")
        {
            std::cout << (tail - head + q) % q << '\n';
        }
    }
}