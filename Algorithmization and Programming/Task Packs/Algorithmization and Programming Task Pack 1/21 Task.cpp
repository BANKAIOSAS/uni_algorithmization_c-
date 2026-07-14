#include <iostream>
#include <math.h>

int main() {

	// Задача 21
	unsigned int X1, Y1, X2, Y2, X3, Y3, a1, b1, c1, P, p, S;
	std::cin >> X1 >> Y1 >> X2 >> Y2 >> X3 >> Y3;
	a1 = sqrt(pow((X2 - X1), 2) + pow((Y2 - Y1), 2));
	b1 = sqrt(pow((X3 - X2), 2) + pow((Y3 - Y2), 2));
	c1 = sqrt(pow((X3 - X1), 2) + pow((Y3 - Y1), 2));
	P = (a1 + b1 + c1);
	p = P / 2;
	S = sqrt(p * (p - a1) * (p - b1) * (p - c1));
	std::cout << P << S;

	return 0;
}
