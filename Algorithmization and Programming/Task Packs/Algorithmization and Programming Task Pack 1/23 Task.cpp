#include <iostream>
#include <math.h>

int main() {

	// Задача 23
	unsigned int day, num;
	std::cin >> day >> num;
	std::cout << (((day - 1) + (num - 1) % 7) + 1);

	return 0;
}
