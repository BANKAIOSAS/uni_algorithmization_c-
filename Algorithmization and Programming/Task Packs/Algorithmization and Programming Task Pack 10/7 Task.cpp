#include <iostream>

int main()
{
    int M, N, K;
    std::cin >> M >> N >> K;

    int** two_dim = new int* [M];
    for (int i = 0; i < M; i++)
    {
        two_dim[i] = new int[N];
        for (int j = 0; j < N; j++)
        {
            std::cin >> two_dim[i][j];
        }
    }

    int** new_two_dim = new int* [M];
    for (int i = 0; i < M; i++)
    {
        new_two_dim[i] = new int[N - 1];
        int new_col = 0;
        for (int j = 0; j < N; j++)
        {
            if (j == N - 1)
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
