#include <iostream>

int main() {
	int number;
	std::cin >> number;

	if (number < 10) {
		if (number % 2 == 0) {
			std::cout << "even number";
		}
		else {
			std::cout << "odd number";
		}
	}
	else if (number >= 10 && number <= 99) {
		if (number % 2 == 0) {
			std::cout << "even two-digit number";
		}
		else {
			std::cout << "odd two-digit number";
		}
	}
	else if (number >= 100 && number <= 999) {
		if (number % 2 == 0) {
			std::cout << "even three-digit number";
		}
		else {
			std::cout << "odd three-digit number";
		}
	}
	else {
		std::cout << "Error";
	}

	return 0;
}
