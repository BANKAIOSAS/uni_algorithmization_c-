#include <iostream>

int main() {

	// Задача 4
	float a, b, c;
	std::cin >> a >> b;
	c = std::sqrt((std::pow(a, 2) + (std::pow(b, 2))));
	std::cout << c << ' ' << (a + b + c) << std::endl;

	return 0;
}
