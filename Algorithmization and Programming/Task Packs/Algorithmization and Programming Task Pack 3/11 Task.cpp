#include <iostream>

int main() {
    int n, fact, sum;
    std::cin >> n;
    fact = 1;
    sum = 0;

    if ((n < 0) || (n == 0)) {
        std::cout << "error";
    }
    else if (n == 1) {
        fact = 1;
        std::cout << fact;
    }
    else {
        for (int i = 1; i <= n; ++i) {
            fact *= i;
            sum += fact;
        }
    }

    std::cout << sum;

    return 0;
}
