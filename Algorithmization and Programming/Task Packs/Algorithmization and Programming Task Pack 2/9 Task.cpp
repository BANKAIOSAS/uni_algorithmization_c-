#include <iostream>
#include <cmath>

int main() {
	int A, B, C;
	std::cin >> A >> B >> C;

	if (abs(B - A) < abs(C - A)) {
		std::cout << B << ' ' << B - A;
	}
	else if ((abs(B - A) > abs(C - A))) {
		std::cout << C << ' ' << C - A;
	}
	else {
		std::cout << "Точки Равноудалены";
	}

	return 0;
}
