#include <iostream>

int main() {
	int a, b, i;
	std::cin >> a >> b;
	i = a;

	while ((i >= a) && (i <= b)) {
		std::cout << i;
		i++;
	}

	return 0;
}
