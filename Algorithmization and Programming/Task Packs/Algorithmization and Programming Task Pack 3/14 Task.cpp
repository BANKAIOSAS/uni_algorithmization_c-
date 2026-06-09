#include <iostream>

int main() {
    int N, digit;
    bool check = false;
    std::cin >> N;
    digit = 0;

    while (N != 0) {
        digit = N % 10;
        if (digit == 2) {
            check = true;
            break;
        }
        N /= 10;
    }
    if (check) {
        std::cout << "yes";
    }
    else {
        std::cout << "no";
    }

    return 0;
}
