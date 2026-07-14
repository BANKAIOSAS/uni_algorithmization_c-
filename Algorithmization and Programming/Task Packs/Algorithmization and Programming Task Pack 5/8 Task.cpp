#include <iostream>

int main()
{
	int N;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	for (int i = 0; i < N - 1; i += 2) {
		for (int j = 0; j < N - 1 - i; j += 2) {
			if (numbers[j] > numbers[j + 2]) {
				std::swap(numbers[j + 2], numbers[j]);
			}
		}
	}

	for (int i = 0; i < N; i++) {
		std::cout << numbers[i];
	}

	return 0;
}
