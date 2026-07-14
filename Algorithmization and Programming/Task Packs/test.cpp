#include <iostream>

int main()
{
	int N;
	std::cin >> N;

	int friends[100][3];
	for (int i = 0; i < N; i++) {
		for (int j = 0; i < N; j++) {
			std::cin >> friends[i][j];
		}
	}

	int sum = 0;
	int count = 0;
	for (int i = 0; i < N; i++) {
		for (int j = 0; i < N; j++) {
			sum += friends[i][j];
			if (sum >= 2) {
				count++;
				sum = 0;
			}
			else {
				sum = 0;
			}
		}
	}

	std::cout << count;

	return 0;
}
