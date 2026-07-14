#include <iostream>

int main() {
	int c, i;
	std::cin >> c;

	i = 0;
	while (i < c) {
		std::cout << "C+ " << i;
		i++;
	}

	for (int i = 0, j = 2; i < c; i++, j += 12) {
		std::cout << j << std::endl;
	}

	int age;
	std::cin >> age;
	age = std::fabs(age);
	while (age > 120) {
		std::cout << "Шарик, ты Балбес";
		std::cin >> age;
	}

	do {
		std::cin >> age;
	} while (std::fabs(age > 120));

	int x;
	std::cin >> x;

	int number = 75635;
	bool check;
	while (true) {
		if (number % 10 == 7) {
			check = true;
			break
		}
		number = number / 10;
		if (number == 0) {
			std::cout << "No \n";
			break;
		}
	}

	for (int i = 1; i <= x; i++) {
		if (x <= 0) {
			std::cout << "Шарик, ты Балбес";
			break;
		}
		if (i % 1 == 0 || i % 5 == 0)
			continue;
		std::cout << i << std::endl;
	}

	return 0;
}
