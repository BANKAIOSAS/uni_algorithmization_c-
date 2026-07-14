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

    for (int i = 0, j = M - 1; i < M / 2 && j > 0; i++, j--)
    {
        int* temp = two_dim[i];
        two_dim[i] = two_dim[j];
        two_dim[j] = temp;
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
