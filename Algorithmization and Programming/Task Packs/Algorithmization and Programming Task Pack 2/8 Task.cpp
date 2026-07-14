#include <iostream>

int main() {
	int a, b, c;
	std::cin >> a >> b >> c;

	if ((a > b) && (b < c)) {
		std::cout << a + c;
	}
	else if ((b > c) && (c < a)) {
		std::cout << a + b;
	}
	else {
		std::cout << b + c;
	}

	return 0;
}
