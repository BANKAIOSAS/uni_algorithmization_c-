#include <iostream>

int main() {
    int A, B, i;
    std::cin >> A >> B;
    i = 1;

    if ((A < 0) || (B < 0) || (A == 0) || (B == 0)) {
        std::cout << "error";
    }
    else {
        i = A;
        for (int i = 0; i <= B; i++) {
            for (int k = 0; k < i; k++) {
                std::cout << i << ' ';
            }
            std::cout << "\n";
        }
    }

    return 0;
}
