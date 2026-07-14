#include <iostream>

int main()
{
	int N;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	int amount = 0;
	int max = 0;
	for (int i = 0; i < N; i++) {
		std::cout << numbers[i] << ' ';
		if (numbers[i] == 0) {
			amount++;
			if (amount > max) {
				max = amount;
			}
		}
		else {
			amount = 0;
		}
	}

	std::cout << max;

	return 0;
}
