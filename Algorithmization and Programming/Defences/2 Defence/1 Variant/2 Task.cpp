#include <iostream>

int main()
{
	int numbers[10];
	for (int i = 0; i < 10; i++) {
		std::cin >> numbers[i];
	}

	int max_index = 0;
	for (int i = 0; i < 10; i++) {
		if (numbers[max_index] < numbers[i]) {
			max_index = i;
		}
	}

	if (max_index == 10 - 1) {
		numbers[max_index - 1] = 0;
	}
	else if (max_index == 0) {
		numbers[max_index + 1] = 0;
	}
	else {
		numbers[max_index + 1] = 0;
		numbers[max_index - 1] = 0;
	}

	for (int i = 0; i < 10; i++) {
		std::cout << numbers[i] << ' ';
	}

	return 0;
}
