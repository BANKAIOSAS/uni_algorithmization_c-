#include <iostream>

int main() {
	int a, b, c;
	std::cin >> a >> b >> c;

	if ((a == b) || (b == c) || (c == a)) {
		std::cout << "Among three given integers, there is at least one pair of equal numbers";
	}
	else {
		std::cout << false;
	}

	return 0;
}
