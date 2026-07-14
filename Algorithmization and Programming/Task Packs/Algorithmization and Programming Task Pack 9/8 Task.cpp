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

    int index_of_beginning = 0;
    while ((index_of_beginning < length - 1) && (arr[index_of_beginning] != arr[index_of_beginning + 1])) {
        ++index_of_beginning;
    }

    bool is_identical = (arr[index_of_beginning] == arr[index_of_beginning + 1]);
    int count = 1;
    for (int i = index_of_beginning; i < length - 1; i++)
    {
        if (arr[i] > arr[i + 1]) {
            is_identical = false;
            continue;
        }
        if (arr[i] < arr[i + 1]) {
            is_identical = false;
            continue;
        }
        else {
            if (!is_identical) {
                ++count;
                is_identical = true;
            }
        }
    }

    int new_size = length - count;
    int* newarr = new int[new_size];
    int j = 0;
    is_identical = false;
    for (int i = 0; i < length; i++)
    {
        if ((i < length - 1) && (arr[i] == arr[i + 1])) {
            if (!is_identical) {
                is_identical = true;
                index_of_beginning = i;
                count = 1;

                while ((index_of_beginning < length - 1) && (arr[index_of_beginning] == arr[index_of_beginning + 1])) {
                    ++count;
                    ++index_of_beginning;
                }

                for (int k = 0; k < count - 1; k++)
                {
                    newarr[j++] = arr[i + k];
                }

                i = index_of_beginning;
                is_identical = false;
            }
        }
        else {
            is_identical = false;
            newarr[j++] = arr[i];
        }
    }

    delete[] arr;
    arr = newarr;

    for (int i = 0; i < new_size; i++)
    {
        std::cout << newarr[i] << ' ';
    }

    return 0;
}
