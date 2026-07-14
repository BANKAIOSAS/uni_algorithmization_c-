#include <iostream>

int main() {
	int N;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	bool seen = false;
	int count = 0;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			if (numbers[i] == numbers[j]) {
				seen = true;
				continue;
			}
			else {
				count++;
			}
		}
	}

	std::cout << count;

	return 0;
}
