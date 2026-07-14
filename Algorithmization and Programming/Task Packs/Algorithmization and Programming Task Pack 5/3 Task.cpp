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
			if (numbers[i] == numbers[max]) {
				continue;
			}
		}
		else if (numbers[i] > numbers[max]) {
			max = i;
			if (numbers[i] == numbers[max]) {
				continue;
			}
		}
	}

	int sum = 0;
	for (int i = 0; i < N; i++) {
		if ((i > min) && (i < max)) {
			sum += numbers[i];
		}
	}

	std::cout << sum;

	return 0;
}
