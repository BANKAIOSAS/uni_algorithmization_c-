#include <iostream>

int main() {
    long long int fact;
    int n;
    std::cin >> n;

    for (int i = 1; (i <= n); i++) {
        fact += i * i;
    }
    std::cout << fact;

    return 0;
}
