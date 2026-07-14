#include <iostream>

int main()
{
    unsigned int A, B, C;
    std::cin >> A >> B >> C;

    if ((A + B > C) && (A + C > B) && (B + C > A)) {
        std::cout << "Yes";
    }
    else {
        std::cout << "No";
    }

    return 0;
}
