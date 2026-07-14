#include <iostream>

int main() {
	int number, hundreds, teens, units, sum;
	std::cin >> number;

	if ((number < 0) || (number < 100)) {
		std::cout << "Negative or Incorrect Number is Given";
	}
	else {
		hundreds = number / 100;
		teens = (number % 100) / 10;
		units = number % 10;
		sum = hundreds + teens + units;

		if (sum % 3 == 0) {
			std::cout << "Yes";
		}
		else {
			std::cout << "No";
		}
	}

	return 0;
}
