#include <iostream>

int main() {
	int N;
	std::cin >> N;

	for (int i = 2; i < N; i++) {
		if ((N % i) == 0) {
			std::cout << i << ' ';
		}
	}

	return 0;
}
