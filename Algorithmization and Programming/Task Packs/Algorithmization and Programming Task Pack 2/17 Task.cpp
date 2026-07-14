#include <iostream>

int main() {
	unsigned int month_number, year_number;

	std::cin >> month_number >> year_number;

	switch (month_number) {
	case 1:
		std::cout << "31";
		break;
	case 2:
		if ((year_number % 4 == 0 && year_number % 100 != 0) || year_number % 400 == 0) {
			std::cout << "29";
			break;
		}
		else {
			std::cout << "28";
			break;
		}
	case 3:
		std::cout << "31";
		break;
	case 4:
		std::cout << "30";
		break;
	case 5:
		std::cout << "31";
		break;
	case 6:
		std::cout << "30";
		break;
	case 7:
		std::cout << "31";
		break;
	case 8:
		std::cout << "31";
		break;
	case 9:
		std::cout << "30";
		break;
	case 10:
		std::cout << "31";
		break;
	case 11:
		std::cout << "30";
		break;
	case 12:
		std::cout << "31";
		break;
	}

	return 0;
}
