#include <iostream>

int main()
{
    int M, N;
    std::cin >> M >> N;

    int** two_dim = new int* [M];
    for (int i = 0; i < M; i++)
    {
        two_dim[i] = new int[N];
        for (int j = 0; j < N; j++)
        {
            std::cin >> two_dim[i][j];
        }
    }

    int first_positive_idx = -1;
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
            first_positive_idx = j;
            break;
        }
    }

    if (first_positive_idx == -1)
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
        int** new_two_dim = new int* [M];
        for (int i = 0; i < M; i++)
        {
            new_two_dim[i] = new int[N - 1];
            int new_col = 0;
            for (int j = 0; j < N; j++)
            {
                if (j == first_positive_idx)
                {
                    continue;
                }
                new_two_dim[i][new_col] = two_dim[i][j];
                new_col++;
            }
        }

        for (int i = 0; i < M; i++)
        {
            for (int j = 0; j < N - 1; j++)
            {
                std::cout << new_two_dim[i][j] << ' ';
            }
            std::cout << std::endl;
        }

        for (int i = 0; i < M; i++)
        {
            delete[] two_dim[i];
        }
        delete[] two_dim;

        for (int i = 0; i < M; i++)
        {
            delete[] new_two_dim[i];
        }
        delete[] new_two_dim;

        return 0;
    }
}
