#include <iostream>
#include <vector>

int f(
    int n,
    int row,
    std::vector<char> &columns,
    std::vector<char> &main_diags,
    std::vector<char> &sec_diags,
    std::vector<char> &queen_pos,
    bool is_show)
{
    if (n == row)
    {
        if (is_show)
        {
            for (char pos : queen_pos)
            {
                std::cout << ((int)pos + 1) << ' ';
            }
            std::cout << '\n';
        }
        return 1;
    }

    int cnt = 0;

    for (int i = 0; i < n; ++i)
    {
        if (columns[i] == 0 && main_diags[row + i] == 0 && sec_diags[n - 1 - i + row] == 0)
        {
            columns[i] = 1;
            main_diags[row + i] = 1;
            sec_diags[n - 1 - i + row] = 1;
            queen_pos.push_back(i);
            cnt += f(n, row + 1, columns, main_diags, sec_diags, queen_pos, is_show);
            queen_pos.pop_back();
            sec_diags[n - 1 - i + row] = 0;
            main_diags[row + i] = 0;
            columns[i] = 0;
        }
    }

    return cnt;
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;

    std::vector<char> columns(n, 0);
    std::vector<char> main_diags(2 * n + 1, 0);
    std::vector<char> sec_diags(2 * n + 1, 0);
    std::vector<char> queen_pos;
    queen_pos.reserve(n);

    std::cout << f(n, 0, columns, main_diags, sec_diags, queen_pos, false) << '\n';
    f(n, 0, columns, main_diags, sec_diags, queen_pos, true);
}