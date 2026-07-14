#include <iostream>

int main()
{
    const int size = 15;
    int numbers[size];

    for (int i = 0; i < size; i++) {
        std::cin >> numbers[i];
    }

    int index_of_seven = 0;
    for (int i = 0; i < size; i++) {
        if (numbers[i] == 7) {
            index_of_seven = i;
            break;
        }
    }

    for (int i = index_of_seven + 1; i < size - 1; i++) {
        for (int j = index_of_seven + 1; j < size - 1; j++) {
            if (numbers[j] > numbers[j + 1]) {
                std::swap(numbers[j], numbers[j + 1]);
            }
        }
    }

    for (int i = 0; i < size; i++) {
        std::cout << numbers[i] << ' ';
    }
}
