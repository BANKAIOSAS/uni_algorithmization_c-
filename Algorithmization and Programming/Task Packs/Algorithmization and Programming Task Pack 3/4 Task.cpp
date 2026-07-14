#include <iostream>

int main() {
    int n, i;
    std::cin >> n;
    i = 0;

    if ((n > 0)) {
        while (i <= n) {
            if (i % 2 == 0) {
                std::cout << i;
            }
            i++;
        }
    }
    else if ((n < 0)) {
        i = -n;
        while (i >= 0) {
            if (i % 2 == 0) {
                std::cout << i;
            }
            i--;
        }
    }

    return 0;
}
