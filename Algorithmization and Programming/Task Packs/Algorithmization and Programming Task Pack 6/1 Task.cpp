#include <iostream>

int main()
{
	int M, N;
	std::cin >> M >> N;

	int numbers[100][100];
	for (int i = 0; i < M; i++) {
		for (int j = 0; j < N; j++) {
			numbers[i][j] = 10 * (i + 1);
		}
	}

	for (int i = 0; i < M; i++) {
		for (int j = 0; j < N; j++) {
			std::cout << numbers[i][j] << ' ';
		}
		std::cout << std::endl;
	}

	return 0;
}
