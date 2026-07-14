#include <iostream>
#include <algorithm>

int main()
{
	int numbers[12];
	for (int i = 0; i < 12; i++) {
		std::cin >> numbers[i];
	}

	int middle_index = (11 / 2) + 1;
	for (int i = 0; i < middle_index; i++) {
		for (int j = 0; j < middle_index - 1 - i; j++) {
			if (numbers[j] < numbers[j + 1]) {
				std::swap(numbers[j], numbers[j + 1]);
			}
		}
	}
	for (int i = middle_index; i < 11; i++) {
		for (int j = middle_index; j < 11; j++) {
			if (numbers[j] > numbers[j + 1]) {
				std::swap(numbers[j], numbers[j + 1]);
			}
		}
	}


	for (int i = 0; i < 12; i++) {
		std::cout << numbers[i] << ' ';
	}

	return 0;
}
