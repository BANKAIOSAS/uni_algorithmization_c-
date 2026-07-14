#include <iostream>
#include <math.h>

int main() {
	
	// Задача 19
	unsigned int time_in_seconds;
	std::cin >> time_in_seconds;
	std::cout << (time_in_seconds % 3600) / 60;

	return 0;
}
