#include <iostream>

int main() {
	int x, y;
	std::cin >> x >> y;

	if (x < 0) {
		std::cout << "The point with coordinates (x, y) lies in the second or third quadrant";
	}
	else {
		std::cout << false;
	}

	return 0;
}
