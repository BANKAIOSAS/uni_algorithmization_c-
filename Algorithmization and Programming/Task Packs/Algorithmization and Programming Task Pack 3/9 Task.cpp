#include <iostream>

int main() {
    int input;
    int i, sum, average, count;
    i = 1;
    sum = 0;
    average = 0;
    count = 0;

    while (input != 0) {
        std::cin >> input;
        count++;
        sum += input;
        average = sum / count;
        i++;
    }

    std::cout << sum << std::endl;
    std::cout << average << std::endl;

    return 0;
}
