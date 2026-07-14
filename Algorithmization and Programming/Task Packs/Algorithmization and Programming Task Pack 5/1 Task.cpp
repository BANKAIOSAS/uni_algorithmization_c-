#include <iostream>

int main()
{
	int N;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	int max_elem = 0;
	for (int i = 0; i < N; i++) {
		if (numbers[i] > numbers[max_elem]) {
			max_elem = i;
		}
		if (numbers[i] == numbers[max_elem]) {
			continue;
		}
	}

	for (int i = 0; i < N; i++) {
		if (i != max_elem) {
			std::cout << numbers[i];
		}
	}

	return 0;
}
