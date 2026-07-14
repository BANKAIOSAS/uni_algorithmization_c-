#include <iostream>
#include <math.h>

int main() {
	
	// Задача 18 
	unsigned int dot_A, dot_B, dot_C;
	std::cin >> dot_A >> dot_B >> dot_C;
	std::cout << (dot_C - dot_A) * (dot_B - dot_C);

	return 0;
}
