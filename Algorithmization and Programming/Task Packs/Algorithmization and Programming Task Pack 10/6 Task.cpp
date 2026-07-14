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

    if (K >= M || K < 0)
    {
        std::cout << "K exceeds the amount of rows or is negative";
        return 0;
    }
    else
    {
        delete[] two_dim[K];

        for (int i = 0; i < M - 1; i++)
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
