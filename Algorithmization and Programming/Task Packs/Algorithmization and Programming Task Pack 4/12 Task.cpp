#include <iostream>

int main() {
	int N, min, max;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	min = 0;
	max = 0;
	for (int i = 0; i < N; i++) {
		if (numbers[min] > numbers[i]) {
			min = i;
		}
		else if (numbers[max] < numbers[i]) {
			max = i;
		}
	}

	for (int i = 0; i < N; i++) {
		if ((i > min) && (i < max)) {
			numbers[i] = 0;
		}
	}

	for (int i = 0; i < N; i++) {
		std::cout << numbers[i];
	}

}
