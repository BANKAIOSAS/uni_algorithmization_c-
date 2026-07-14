#include <iostream>
#include <math.h>

int main() {

	// Задача 6
	int temp, A, B, C;
	std::cin >> A >> B >> C;
	temp = A;
	A = C;
	C = B;
	B = temp;
	std::cout << A << ' ' << B << ' ' << C << std::endl;

	return 0;
}
