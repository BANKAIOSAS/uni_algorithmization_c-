#include <iostream>

int main() {
	int N, A, D;
	std::cin >> N >> A >> D;
	int numbers[100];

	for (int i = 0; i <= N; i++) {
		numbers[i] = A + (D * i);
	}

	for (int i = 0; i <= N; i++) {
		std::cout << numbers[i] << ' ';
	}

	return 0;
}
