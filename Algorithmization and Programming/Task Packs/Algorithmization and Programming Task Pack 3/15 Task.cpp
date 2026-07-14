#include <iostream>
#include <cmath>

int main() {
    int a, decim_a;
    std::cin >> a;
    decim_a = 0;

    for (int i = 0; a != 0; i++) {
        decim_a += ((a % 10) * pow(2, i));
        a /= 10;
    }

    std::cout << decim_a;

    return 0;
}
