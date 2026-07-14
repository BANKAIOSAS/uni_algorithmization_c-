#include <iostream>

int main()
{
	int M, N, k;
	std::cin >> M >> N >> k;

	int numbers[100][100];
	for (int i = 0; i < M; i++) {
		for (int j = 0; j < N; j++) {
			std::cin >> numbers[i][j];
		}
	}

	int sum = 0;
	int product = 1;
	for (int i = 0; i < M; i++) {
		for (int j = 0; j < N; j++) {
			if (i == k) {
				sum += numbers[i][j];
				product *= numbers[i][j];
			}
		}
	}

	std::cout << sum << ' ' << product;

	return 0;
}
