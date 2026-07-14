#include <iostream>

int main() {
	int N;
	std::cin >> N;
	int numbers[100];

	for (int i = 2; i <= N; i++) {
		numbers[0] = 0;
		numbers[1] = 1;
		numbers[i] = numbers[i - 2] + numbers[i - 1];
	}

	for (int i = 0; i <= N; i++) {
		std::cout << numbers[i] << ' ';
	}

	return 0;
}
