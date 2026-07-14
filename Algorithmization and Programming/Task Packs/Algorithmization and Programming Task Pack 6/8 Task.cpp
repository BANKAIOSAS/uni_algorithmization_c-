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

	int neg = 0, pos = 0;
	for (int i = 0; i < M; i++) {
		for (int j = 0; j < N; j++) {
			if (numbers[i][j] > 0) {
				pos++;
			}
			else {
				neg++;
			}
		}
		if (pos == neg) {
			std::cout << i;
		}
		else {
			std::cout << 0;
		}
	}
	
	return 0;
}
