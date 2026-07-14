#include <iostream>

int main() {
	int N;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	int i = 0;
	int check_1, check_2;
	check_1 = numbers[i + 1] - numbers[i];
	check_2 = numbers[i + 2] - numbers[i + 1];

	if ((check_1) == (check_2)) {
		std::cout << check_1;
	}
	else {
		std::cout << 0;
	}

	return 0;
}
