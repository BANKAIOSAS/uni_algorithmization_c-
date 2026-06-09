#include <iostream>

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

    int min_val = two_dim[0][0];
    int min_row = 0;
    int max_val = two_dim[0][0];
    int max_row = 0;
    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if (two_dim[i][j] > max_val) {
                max_val = two_dim[i][j];
                max_row = i;
            }
            if (two_dim[i][j] < min_val) {
                min_val = two_dim[i][j];
                min_row = i;
            }
        }
    }
    
    int* temp = two_dim[max_row];
    two_dim[max_row] = two_dim[min_row];
    two_dim[min_row] = temp;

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
