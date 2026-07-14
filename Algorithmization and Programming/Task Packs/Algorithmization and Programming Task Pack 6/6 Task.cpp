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
		int min = numbers[i][0];
		for (int j = 0; j < N; j++) {
			if (numbers[i][j] < min) {
				min = numbers[i][j];
			}
		}
		std::cout << min << std::endl;
	}

	return 0;
}
