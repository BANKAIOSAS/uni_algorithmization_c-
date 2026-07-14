#include <iostream>
#include <math.h>

int main() {
	
	// Задача 20
	unsigned int r1, r2, S1, S2, S3, pi;
	pi = 3.14;
	std::cin >> r1 >> r2;
	S1 = pi * pow(r1, 2);
	S2 = pi * pow(r2, 2);
	S3 = S1 - S2;
	std::cout << S1 << S2 << S3;

	return 0;
}
