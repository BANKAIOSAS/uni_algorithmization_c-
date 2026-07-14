#include <iostream>
#include <math.h>

int main() {
	
	// Задача 12
	int number, hundreds, tens, units;
	std::cin >> number;
	hundreds = number / 100;
	tens = (number % 100) / 10;
	units = number % 10;
	std::cout << tens << hundreds << units;

	return 0;
}
