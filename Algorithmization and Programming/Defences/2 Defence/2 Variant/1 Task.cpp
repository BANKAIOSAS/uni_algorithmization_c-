#include <iostream>

int main()
{
    float n, p;
    std::cin >> n >> p;

    int count = 0;

    while (n < 10000) {
        int annual = n * (p / 100);
        n += annual;
        count++;
    }

    std::cout << count;

    return 0;
}
