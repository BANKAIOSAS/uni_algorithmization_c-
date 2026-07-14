#include <iostream>

int main() {
	int N, min;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	min = -1;
	for (int i = 0, k = 0; i < N; i++, k++) {
		if ((numbers[i] < numbers[i - 1]) && (numbers[i] < numbers[i + 1])) {
			if (numbers[i] > min) {
				min = numbers[i];
			}
		}
		else {
			continue;
		}
	}

	std::cout << min;

}
