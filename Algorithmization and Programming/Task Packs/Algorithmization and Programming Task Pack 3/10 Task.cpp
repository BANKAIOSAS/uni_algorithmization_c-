#include <iostream>

int main() {
    int input;
    int i, sum;
    i = 1;
    sum = 0;
    input = 1;

    while (input != 0) {
        std::cin >> input;
        if (input % 2 != 0) {
            sum += input;
        }
        i++;
    }

    std::cout << sum << std::endl;

    return 0;
}
