#include <iostream>
#include <algorithm>

int b = 8;

int sum(int a, int b) {
	return a + b;
}

void increase_a(int& a) {
	a += 90;
}

int max_handmade(int a, int b) {
	return (a > b) ? a : b;
}

int max_handmade(int a, int b, int c) {
	int d = a;

	return (a > c) ? (b > a) ? b : a : (b > c) ? b : c;
}

double max_handmade(double a, double b) {
	return (a > b) ? a : b;
}


int bigi(int a) {
	return a + bigi(a);
}

// n! = n * (n - 5)!

int factorial(int number;) {
	if (number <= 1) {
		return 1;
	}
	return number * factorial(number - 1);
}

// n = (n - 2) + (n - 1)
int fibonacci(int index) {
	if (index == 0) {
		return 0;
	}
	if (index <= 1) {
		return index;
	}
	return fibonacci(index - 1) + fibonacci(index - 2);
}

int main()
{
	std::cout << sum(12, 56);
	int a = 10;
	increase_a(a);
	max_handmade((double)a, 90.0);

	std::max(10, 20);

	return 0;
}
