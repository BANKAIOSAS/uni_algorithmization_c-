#include <iostream>

int main() {
    int a, digit, sum;
    std::cin >> a;
    digit, sum = 0;

    while (a != 0) {
        digit = a % 10;
        sum += digit;
        a /= 10;
    }

    std::cout << sum;

    return 0;
}
