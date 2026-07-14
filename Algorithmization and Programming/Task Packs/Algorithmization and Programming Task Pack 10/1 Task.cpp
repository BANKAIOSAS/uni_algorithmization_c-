#include <iostream>

int main()
{
    int M, N, K_1, K_2;
    std::cin >> M >> N >> K_1 >> K_2;

    int** two_dim = new int*[M];
    for (int i = 0; i < M; i++)
    {
        two_dim[i] = new int[N];
        for (int j = 0; j < N; j++)
        {
            std::cin >> two_dim[i][j];
        }
    }

    int* temp = two_dim[K_2];
    two_dim[K_2] = two_dim[K_1];
    two_dim[K_1] = temp;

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
