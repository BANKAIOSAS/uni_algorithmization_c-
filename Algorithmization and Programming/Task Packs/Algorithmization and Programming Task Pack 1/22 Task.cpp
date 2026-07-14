#include <iostream>
#include <math.h>

int main() {

	// Задача 22
	unsigned int v1, v2, t, S, S1, S2;
	std::cin >> v1 >> v2 >> t >> S;
	S1 = v1 * t;
	S2 = v2 * t;
	std::cout << S1 + S2 + S;

	return 0;
}
