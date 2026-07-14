#include <iostream>

int main() {
	unsigned int grade;
	std::cin >> grade;

	switch (grade) {
	case 1: std::cout << "poor \n"; break;
	case 2: std::cout << "unsatisfactory \n"; break;
	case 3: std::cout << "satisfactory \n"; break;
	case 4: std::cout << "good \n"; break;
	case 5: std::cout << "excellent \n"; break;
	default: std::cout << "Error \n"; break;
	}

	return 0;
}
