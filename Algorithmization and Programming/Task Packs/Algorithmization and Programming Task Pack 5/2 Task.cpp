#include <iostream>

int main()
{
	int N;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	int max = 0, min = 0;
	for (int i = 0; i < N; i++) {
		if (numbers[i] < numbers[min]) {
			min = i;
		}
		else if (numbers[i] > numbers[max]) {
			max = i;
			if (numbers[i] == numbers[max]) {
				continue;
			}
		}
	}

	std::swap(numbers[max], numbers[min]);

	for (int i = 0; i < N; i++) {
		std::cout << numbers[i];
	}

	return 0;
}
