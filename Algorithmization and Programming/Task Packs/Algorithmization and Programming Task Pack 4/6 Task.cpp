#include <iostream>

int main() {
	int N, K, L, sum, count;
	std::cin >> N >> K >> L;
	int numbers[100];
	sum = 0;
	count = (L - K) + 1;

	for (int i = 0; i <= N; i++) {
		std::cin >> numbers[i];
	}

	for (int i = 0; i <= N; i++) {
		if (i >= K && i <= L) {
			sum += numbers[i];
		}
	}

	std::cout << sum / count;

	return 0;
}
