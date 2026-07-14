#include <iostream>

int main() {
	int N;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	for (int i = 0; i < N; i++) {
		if ((numbers[i] < numbers[i - 1]) && (numbers[i] < numbers[i + 1])) {
			std::cout << i;
		}
		else {
			continue;
		}
	}
}
