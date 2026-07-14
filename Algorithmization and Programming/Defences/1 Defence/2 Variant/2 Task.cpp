#include <iostream>

int main() {
	int cost;
	float discount = 0;
	std::cin >> cost;

	if (cost < 0) {
		std::cout << "Cost Cannot Be Negative";
	}
	else if (cost == 0) {
		std::cout << cost;
	}
	else {
		if (cost < 100) {
			std::cout << (cost + 20);
		}
		else if (cost >= 500) {
			discount = cost * 0.1;
			std::cout << (cost - discount);
		}
		else {
			std::cout << cost;
		}
	}

	return 0;
}
