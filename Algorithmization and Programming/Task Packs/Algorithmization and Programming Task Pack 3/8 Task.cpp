#include <iostream>

int main() {
    int n, i, count;
    double res;
    std::cin >> n;
    res = 0.0;
    i = 1;
    count = 0;

    while (count < n) {
        double division = 1.0 / i;
        if ((count + 1) % 2 == 0) {
            division = -division;
        }
        res += division;
        ++count;
        i += 2;
    }

    std::cout << res;

    return 0;
}
