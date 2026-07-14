#include <iostream>

int main()
{
	int M, N;
	std::cin >> M >> N;

	int numbers[100][100];
	for (int i = 0; i < M; i++) {
		for (int j = 0; j < N; j++) {
			std::cin >> numbers[i][j];
		}
	}

	for (int i = 0; i < M; i++) {
		for (int j = 0; j < N; j++) {
			if (j % 2 == 0) {
				for (int j = N - 1; j >= 0; j--) {
					std::cout << numbers[j][i];
				}
			}
			std::cout << numbers[j][i];
		}
	}

	return 0;
}
