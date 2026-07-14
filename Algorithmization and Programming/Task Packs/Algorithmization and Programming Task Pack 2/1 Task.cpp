#include <iostream>

int main() {
	int A;
	std::cin >> A;

	bool check = A % 2 != 0;

	if (check) {
		std::cout << "A is an odd number";
	}
	else {
		std::cout << check;
	}

	return 0;
}
