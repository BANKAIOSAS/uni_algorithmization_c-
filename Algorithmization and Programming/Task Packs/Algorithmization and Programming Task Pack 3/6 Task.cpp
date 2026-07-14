#include <iostream>

int main() {
    double n, i, res, sum;
    std::cin >> n;
    i = 1;

    while (i <= n) {
        sum = 1 / i;
        res += sum;
        i++;
    }

    std::cout << res;

    return 0;
}
