#include <iostream>
#include <algorithm>

int main()
{
	int N;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	int A, B;
	std::cin >> A >> B;
	if ((A > N) || (B > N)) {
		std::cout << "incorrect indices";
	}

	for (int i = A + 1; i < B; i++) {
		for (int j = A + 1; j < B; j++) {
			if (numbers[j] > numbers[j + 1]) {
				std::swap(numbers[j], numbers[j + 1]);
			}
		}
	}

	for (int i = 0; i < N; i++) {
		std::cout << numbers[i];
	}

	return 0;
}
