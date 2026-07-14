#include <iostream>

int main() {
	int A, B;
	std::cin >> A >> B;

	bool check_A = A % 2 != 0;
	bool check_B = B % 2 != 0;

	std::cout << ((A % 2) == (B % 2)) << std::endl;

	if (check_A && check_B) {
		std::cout << "Both are odd" << std::endl;
	}
	else if (!(check_A && check_B)) {
		std::cout << "Both are even" << std::endl;
	}
	else {
		std::cout << false << std::endl;
	}

	return 0;
}
