#include <iostream>

int main() {
	int n, i;
	std::cin >> n;
	i = n;

	while (i >= 0) {
		if (n < 0)
			std::cout << "error";
		else {
			std::cout << i;
			i--;
		}
	}

	return 0;
}
