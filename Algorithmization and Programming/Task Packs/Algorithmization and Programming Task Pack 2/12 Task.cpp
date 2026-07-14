#include <iostream>

int main() {
	unsigned int N;
	int A, B;
	std::cin >> N >> A >> B;

	switch (N) {
	case 1: std::cout << A + B << "\n"; break;
	case 2: std::cout << A - B << "\n"; break;
	case 3: std::cout << A * B << "\n"; break;
	case 4: std::cout << A / B << "\n"; break;
	default: std::cout << "Error \n"; break;
	}

	return 0;
}
