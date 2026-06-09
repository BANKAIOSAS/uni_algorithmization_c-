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

	int avg = 0;
	int amount = 0;
	for (int j = 0; j < M; j++) {
		for (int i = 0; i < N; i++) {
			avg += numbers[i][j];
		}
		avg /= N;
		for (int i = 0; i < N; i++) {
			if (numbers[i][j] > avg) {
				amount++;
			}
		}
		std::cout << amount << ' ';
		amount = 0;
	}

	return 0;
}
