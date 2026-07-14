#include <iostream>

int main()
{
    int N, M;
    std::cin >> N >> M;

    int** two_dim = new int* [N];
    for (int i = 0; i < N; i++)
    {
        two_dim[i] = new int[M];
        for (int j = 0; j < M; j++)
        {
            std::cin >> two_dim[i][j];
        }
    }

    int idx = -1;
    for (int i = 0; i < N; i++)
    {
        bool all_positive = true;
        for (int j = 0; j < M; j++)
        {
            if (two_dim[i][j] <= 0)
            {
                all_positive = false;
                break;
            }
        }
        if (all_positive)
        {
            idx = i;
            break;
        }
    }

    if (idx != -1)
    {
        int* tmp = two_dim[0];
        two_dim[0] = two_dim[idx];
        two_dim[idx] = tmp;
    }

    std::cout << N << ' ' << M << std::endl;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            std::cout << two_dim[i][j] << ' ';
        }
        std::cout << std::endl;
    }

    return 0;
}
