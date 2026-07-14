#include <iostream>

int main() {
	int a = 10;
	bool b = 1;

	int hope, age;
	bool has_licence, has_car, is_insane, robery;
	std::cin >> hope >> age >> has_licence >> has_car >> is_insane >> robery;

	std::cout << (((has_licence) && (hope >= 3000) || (is_insane == true) || (robery == true)) % has_car == true);

	if (((has_licence) && (hope >= 3000) || (is_insane == true) || (robery == true)) % has_car == true) {
		std::cout << "This Bump Looks Like a Deer";
	}
	else {
		std::cout << "Hell Naw";
	}

	if (has_car) {
		if (hope >= 3000) {
			std::cout << "Take It";
		}
		else if (is_insane) {
			std::cout << "BimBamBumBum";
		}
		else if (robery) {
			std::cout << "Stop, Black Man!";
		}
	}
	else {
		std::cout << "Go to the Jail";
	}

	int number;
	std::cin >> number;

	switch (number) {
	case 1: std::cout << "One \n"; break;
	case 2: std::cout << "Two \n"; break;
	case 3: std::cout << "Three \n"; break;
	case 4: std::cout << "Four \n"; break;
	case 5: std::cout << "Five \n"; break;
	case 6: std::cout << "Six \n"; break;
	default: std::cout << "Not a Digit, Stoopid \n"; break;
	}
}
