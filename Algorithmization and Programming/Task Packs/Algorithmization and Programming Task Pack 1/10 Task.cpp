#include <iostream>
#include <math.h>

int main() {

	// Задача 10
	int number;
	std::cin >> number;
	std::cout << (number / 10) + (number % 10) << ' ' << (number / 10) * (number % 10);

	return 0;
}
