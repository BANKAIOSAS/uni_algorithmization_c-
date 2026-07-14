#include <iostream>
#include <algorithm>

int main()
{
    int M, N;
    std::cin >> M >> N;

    int** two_dim = new int*[M];
    for (int i = 0; i < M; i++)
    {
        two_dim[i] = new int[N];
        for (int j = 0; j < N; j++)
        {
            std::cin >> two_dim[i][j];
        }
    }

    int last_positive = -1;
    for (int j = 0; j < N; j++)
    {
        bool all_positive = true;
        for (int i = 0; i < M; i++)
        {
            if (two_dim[i][j] <= 0)
            {
                all_positive = false;
                break;
            }
        }
        if (all_positive)
        {
            last_positive = j;
        }
    }

    if (last_positive == -1)
    {
        for (int i = 0; i < M; i++)
        {
            for (int j = 0; j < N; j++)
            {
                std::cout << two_dim[i][j] << ' ';
            }
            std::cout << std::endl;
        }

        for (int i = 0; i < M; i++)
        {
            delete[] two_dim[i];
        }
        delete[] two_dim;

        return 0;
    }
    else
    {
        for (int i = 0; i < M; i++)
        {
            std::swap(two_dim[i][0], two_dim[i][last_positive]);
        }

        for (int i = 0; i < M; i++)
        {
            for (int j = 0; j < N; j++)
            {
                std::cout << two_dim[i][j] << ' ';
            }
            std::cout << std::endl;
        }

        for (int i = 0; i < M; i++)
        {
            delete[] two_dim[i];
        }
        delete[] two_dim;

        return 0;
    }
}
