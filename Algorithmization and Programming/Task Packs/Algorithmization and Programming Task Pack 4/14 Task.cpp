#include <iostream>

int main() {
	int N;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	if (N >= 2) {
		int index_of_beginning = 1;
		while ((index_of_beginning < N) && (numbers[index_of_beginning] == numbers[index_of_beginning - 1])) {
			++index_of_beginning;
		}

		if (index_of_beginning == N) {
			std::cout << 0;
		}

		bool increasing = (numbers[index_of_beginning] > numbers[index_of_beginning - 1]);
		int count = 1;

		for (int j = index_of_beginning + 1; j < N; j++) {
			if (numbers[j - 1] == numbers[j]) {
				continue;
			}
			if (numbers[j - 1] < numbers[j]) {
				if (!increasing) {
					++count;
					increasing = true;
				}
			}
			else {
				if (increasing) {
					++count;
					increasing = false;
				}
			}
		}
		std::cout << count;
	}
	else {
		std::cout << 0;
	}

	return 0;
}
