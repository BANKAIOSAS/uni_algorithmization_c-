#include <iostream>

int main() {
	int N;
	std::cin >> N;
	int numbers[100];

	for (int i = 0; i <= N; i++) {
		std::cin >> numbers[i];
	}

	for (int i = 0; i <= N; i++) {
		if (numbers[i] % 2 == 0) {
			std::cout << numbers[i] << ' ';
		}
	}

	for (int i = N - 1; i >= 0; i--) {
		if (numbers[i] % 2 != 0) {
			std::cout << numbers[i] << ' ';
		}
	}

	return 0;
}
