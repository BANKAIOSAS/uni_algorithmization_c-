#include <iostream>

int main() {
	int N;
	std::cin >> N;
	int A[100];

	for (int i = 0; i <= N; i++) {
		std::cin >> A[i];
	}

	for (int i = 0; i <= N; i++) {
		std::cout << A[i] << ' ' << A[N - i] << std::endl;
	}

	return 0;
}
