#include <iostream>

int main() {
	unsigned int a, b, c;
	std::cin >> a >> b >> c;

	if (first_sum && second_sum && third_sum) {
		std::cout << "A triangle with sides a, b, and c exists";
	}
	else {
		std::cout << false;
	}

	return 0;
}
