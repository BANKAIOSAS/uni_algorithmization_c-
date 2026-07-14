#include <iostream>

int main()
{
	int N;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	int min = numbers[0];
	int min_index = 0;
	for (int i = 0; i < N; i++) {
		if (numbers[i] < min) {
			min_index = i;
		}
	}

	for (int i = min_index; i < N - 1; i++) {
		for (int j = min_index; j < N - 1 - i + min_index; j++) {
			if (numbers[j] > numbers[j + 1]) {
				std::swap(numbers[j], numbers[j + 1]);
			}
		}
	}

	for (int i = 0; i < N; i++) {
		std::cout << numbers[i];
	}

	return 0;
}
