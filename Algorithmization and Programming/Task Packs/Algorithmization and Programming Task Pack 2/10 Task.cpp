#include <iostream>

int main() {
	int number;
	std::cin >> number;

	if (number == 0) {
		std::cout << "Zero";
	}
	else if ((number > 0) && (number % 2 == 0)) {
		std::cout << "positive even number";
	}
	else if ((number > 0) && (number % 2 != 0)) {
		std::cout << "positive odd number";
	}
	else if ((number < 0) && (number % 2 == 0)) {
		std::cout << "negative even number";
	}
	else if ((number < 0) && (number % 2 != 0)) {
		std::cout << "negative odd number";
	}
	else {
		std::cout << "Error";
	}

	return 0;
}
