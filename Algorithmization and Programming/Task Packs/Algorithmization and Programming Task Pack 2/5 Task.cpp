#include <iostream>

int main() {
	int number, hundreds, tens, units;
	std::cin >> number;

	hundreds = number / 100;
	tens = (number % 100) / 10;
	units = number % 10;

	if ((hundreds != tens) && (tens != units) && (units != hundreds)) {
		std::cout << "All digits of the given number are different";
	}
	else {
		std::cout << false;
	}

	return 0;
}
