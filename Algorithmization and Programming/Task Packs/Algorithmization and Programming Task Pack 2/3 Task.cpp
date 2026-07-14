#include <iostream>

int main() {
	unsigned int A;

	std::cin >> A;

	if ((A % 2 != 0) && (100 <= A <= 999)) {
		std::cout << "The given number is a three-digit odd number";
	}
	else {
		std::cout << false;
	}

	return 0;
}
