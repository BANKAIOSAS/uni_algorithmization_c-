#include <iostream>

int main() {
	int N;
	std::cin >> N;

	double fact = 1;
	double sum = 0;

	if (N == 0) {
		std::cout << 1;
	}
	else if (N < 0) {
		std::cout << "Negative Number is Given";
	}
	else {
		for (int i = 1; i <= N; i++) {
			fact *= i;
			sum += (1 / fact);
		}
		std::cout << sum;
	}

	return 0;
}
