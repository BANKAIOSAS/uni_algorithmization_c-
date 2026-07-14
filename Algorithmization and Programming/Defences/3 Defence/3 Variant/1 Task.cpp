#include <iostream>

int main()
{
    int length;
    std::cin >> length;

    int* arr = new int[length];
    for (int i = 0; i < length; i++)
    {
        std::cin >> arr[i];
    }

    int count = 0;
    for (int i = 0; i < length; i++)
    {
        if (arr[i] > 0)
        {
            count++;
        }
    }

    int new_length = length - count;
    int* new_arr = new int[new_length];
    int new_index = 0;
    for (int i = 0; i < length; i++)
    {
        if (arr[i] < 0)
        {
            new_arr[new_index++] = arr[i];
        }
    }

    delete[] arr;
    arr = new_arr;

    std::cout << new_length << std::endl;
    for (int i = 0; i < new_length; i++)
    {
        std::cout << new_arr[i] << ' ';
    }

    return 0;
}
