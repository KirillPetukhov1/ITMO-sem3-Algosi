#include <iostream>
#include <vector>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    size_t n;
    std::cin >> n;
    size_t m;
    std::cin >> m;

    std::vector<std::vector<short>> matrix(n, std::vector<short>(m, 0));

    for (size_t i = 0; i < n; ++i)
    {
        for (size_t j = 0; j < m; ++j)
        {
            std::cin >> matrix[i][j];
        }
    }

    int direct = 0;
    size_t cur_n = n - 1;
    size_t cur_m = m;
    size_t t = m - 1;
    size_t i = 0;
    size_t j = 0;

    for (size_t k = 0; k < n * m; ++k)
    {
        std::cout << matrix[i][j] << ' ';

        if (t == 0)
        {
            if (direct % 2 == 0)
            {
                --cur_m;
                t = cur_n;
            }
            else if (direct % 2 != 0)
            {
                --cur_n;
                t = cur_m;
            }

            direct = (direct + 1) % 4;
        }

        --t;
        if (direct == 0)
        {
            ++j;
        }
        else if (direct == 1)
        {
            ++i;
        }
        else if (direct == 2)
        {
            --j;
        }
        else if (direct == 3)
        {
            --i;
        }
    }
}


// 3 4
// 1 2 3 4
// 5 6 7 8
// 9 10 11 12
// 13 14 15 16

// 4 3
// 1 2 3
// 4 5 6
// 7 8 9
// 10 11 12