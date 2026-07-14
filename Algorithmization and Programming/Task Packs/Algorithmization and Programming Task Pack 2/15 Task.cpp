#include <iostream>

int main() {
	int x, y;
	std::cin >> x >> y;

	if ((x == 0) && (y == 0)) {
		std::cout << 0;
	}
	else if ((x == 0) && (y != 0)) {
		std::cout << y;
	}
	else if ((x != 0) && (y == 0)) {
		std::cout << x;
	}
	else if ((x > 0) && (y > 0)) {
		std::cout << "1'st Quadrant";
	}
	else if ((x < 0) && (y > 0)) {
		std::cout << "2'nd Quadrant";
	}
	else if ((x < 0) && (y < 0)) {
		std::cout << "3'rd Quadrant";
	}
	else {
		std::cout << "4'th Quadrant";
	}

	return 0;
}
