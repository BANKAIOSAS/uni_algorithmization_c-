#include <iostream>

int main() {
	int N, hundreds, teens, units, sum;
	std::cin >> N;

	hundreds = N / 100;
	teens = (N % 100) / 10;
	units = N % 10;
	sum = hundreds + teens;

	if (sum == units) {
		std::cout << "Yes";
	}
	else {
		std::cout << "No";
	}
	
	return 0;
}
