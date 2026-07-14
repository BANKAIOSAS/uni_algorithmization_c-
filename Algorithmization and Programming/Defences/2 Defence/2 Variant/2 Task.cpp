#include <iostream>

int main()
{
    const int size = 10;
    int numbers[size];

    for (int i = 0; i < size; i++) {
        std::cin >> numbers[i];
    }

    int min_index = 0;
    for (int i = 0; i < size; i++) {
        if (numbers[min_index] > numbers[i]) {
            min_index = i;
        }
    }

    if (min_index != size - 1) {
        numbers[min_index + 1] = 0;
        numbers[min_index + 2] = 0;
    }
    else if (min_index == size - 2) {
        numbers[min_index + 1] = 0;
    }

    for (int i = 0; i < size; i++) {
        std::cout << numbers[i] << ' ';
    }
}
