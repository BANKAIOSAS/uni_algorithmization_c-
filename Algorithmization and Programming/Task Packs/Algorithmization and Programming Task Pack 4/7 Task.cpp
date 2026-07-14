#include <iostream>

int main() {
	int N, K, L, sum, count;
	std::cin >> N >> K >> L;
	int numbers[100];
	int unneeded_indices[100];
	sum = 0;
	count = 0;

	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	for (int i = 0, k = 0; i <= N; i++, ++k) {
		if ((i >= K) && (i <= L)) {
			unneeded_indices[k] = i;
			count += 1;
		}
	}

	for (int i = 0, k = 0; i <= N; i++, k++) {
		if (i == unneeded_indices[k]) {
			continue;
		}
		else {
			sum += numbers[i];
		}
	}

	std::cout << sum;

	return 0;
}
