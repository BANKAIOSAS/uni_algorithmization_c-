#include <iostream>
#include <math.h>

int main() {

	// Задача 5
	int x1, y1, x2, y2;
	std::cin >> x1 >> y1 >> x2 >> y2;
	std::cout << sqrt(pow((x2 - x1), 2) + (pow(y2 - y1, 2))) << std::endl;

	return 0;
}
