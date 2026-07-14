#include <iostream>

int main() {
	int K, N, i;
	std::cin >> K >> N;
	i = 1;

	while (i <= N) {
		std::cout << K << ' ';
		i++;
	}

	return 0;
}
