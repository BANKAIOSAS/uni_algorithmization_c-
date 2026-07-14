#include <iostream>

int main() {
	int N;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	bool found = false;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			if (numbers[j] == i) {
				found = true;
				break;
			}
			else {
				found = false;
			}
		}
	}

	if (found == true) {
		std::cout << "Yes";
	}
	else {
		std::cout << "No";
	}

	return 0;
}
