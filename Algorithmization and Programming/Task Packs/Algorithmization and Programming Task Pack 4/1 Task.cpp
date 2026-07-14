#include <iostream>
#include <cmath>

int main() {
	int N;
	std::cin >> N;
	int numbers[100];

	for (int i = 0; i <= N; i++) {
		numbers[i] = pow(2, i);
	}

	for (int i = 0; i <= N; i++) {
		std::cout << numbers[i] << ' ';
	}

	return 0;
}
