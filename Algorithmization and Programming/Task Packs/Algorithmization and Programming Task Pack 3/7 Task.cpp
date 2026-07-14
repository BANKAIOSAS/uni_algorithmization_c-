#include <iostream>

int main() {
    int n, i, res;
    std::cin >> n;
    res = 0;
    i = 1;

    while (i <= n) {
        if (i % 2 != 0) {
            res = res + (2 * i);
        }
        else if (i % 2 == 0) {
            res = res - (2 * i);
        }
        i++;
    }

    std::cout << res;

    return 0;
}
