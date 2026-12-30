#include <iostream>
#include <stack>
#include <string>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::stack<int> seq;

    std::string token;
    while (std::cin >> token)
    {
        if (token == "+" || token == "-" || token == "*")
        {
            int op1, op2;
            op1 = seq.top();
            seq.pop();
            op2 = seq.top();
            seq.pop();

            if (token == "+")
            {
                seq.push(op1 + op2);
            }
            else if (token == "-")
            {
                seq.push(op2 - op1);
            }
            else
            {
                seq.push(op1 * op2);
            }
        }
        else
        {
            seq.push(std::stoi(token));
        }
    }

    std::cout << seq.top();
}