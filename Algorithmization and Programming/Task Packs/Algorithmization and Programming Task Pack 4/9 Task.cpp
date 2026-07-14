#include <iostream>

int main() {
	int N, temp;
	std::cin >> N;
	temp = 0;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	for (int i = (N - 1); i >= 0; i--) {
		if (i == 0) {
			continue;
		}
		else if (i % 2 == 0) {
			temp = numbers[i];
			if (temp > numbers[i - 1]) {
				temp = numbers[i - 1];
			}
		}
		else {
			continue;
		}
	}

	std::cout << temp;

	return 0;
}
