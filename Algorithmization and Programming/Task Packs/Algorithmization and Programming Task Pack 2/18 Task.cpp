#include <iostream>

int main() {
	unsigned int a, b, c, d;
	std::cin >> a >> b >> c >> d;

	if ((a == c) || (b == d)) {
		std::cout << "A rook can move from one square to the other in a single move.";
	}
	else if ((std::abs(c - a) <= 1) && (std::abs(d - b) <= 1) {
		std::cout << "A king can move from one square to the other in a single move.";
	}
	else if ((c - a) == (d - b)) {
		std::cout << "A bishop can move from one square to the other in a single move";
	}
	else if ((c - a) == (d - b) || ((a == c) || (b == d)) {
		std::cout << "A queen can move from one square to the other in a single move";
	}
	else if ((std::abs(c - a) == 2 && std::abs(d - b) == 1) || (std::abs(c - a) == 1 && std::abs(d - b) == 2)) {
		std::cout << "A knight can move from one square to the other in a single move";
	}
	else {
		std::cout << "Error";
	}

	return 0;
}
