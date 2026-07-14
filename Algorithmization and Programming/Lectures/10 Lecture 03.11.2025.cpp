#include <iostream>
#include <vector>

int main()
{
    int row, length;
    std::cin >> row >> length;

    srand(time(0));

    int* arr = new int[row];
    for (int i = 0; i < row; i++)
    {
        arr[i] = rand() % 10;
    }
    
    int* newarr = new int[row - 1];
    for (int i = 1; i < row; i++)
    {
        newarr[i - 1] = arr[i];
    }
    delete[] arr;
    arr = newarr;
    row--;

    int** two_dim = new int*[row];
    for (int i = 0; i < row; i++)
    {
        two_dim[i] = new int[length];
        for (int j = 0; j < length; j++)
        {
            std::cin >> two_dim[i][j];
        }
    }

    int** new_two_dim = new int*[row - 1];
    for (int i = 0; i < row - 1; i++)
    {
        new_two_dim[i] = two_dim[i + 1];
    }
    delete[] two_dim[0];
    delete[] two_dim;
    two_dim = new_two_dim;
    row--;

    for (int i = 0; i < row; i++)
    {
        int* two_dim_cols = new int[length - 1];
        for (int j = 0; j < length; j++)
        {
            two_dim_cols[j - 1] = two_dim[i][j];
        }
        delete two_dim[i];
        two_dim[i] = two_dim_cols;
    }
    length--;

    std::vector<int> oh_no_vector;
    oh_no_vector.push_back(150);
    oh_no_vector.pop_back();

    return 0;
}
