#include <iostream>

int main()
{
	int N;
	std::cin >> N;

	int numbers[100];
	for (int i = 0; i < N; i++) {
		std::cin >> numbers[i];
	}

	int frequencies[10] = { 0 };
	for (int i = 0; i < N; ++i) {
		int value = numbers[i];
		if ((value >= 1) && (value <= 9)) {
			frequencies[value] = frequencies[value] + 1;
		}
	}

	int most_frequent_value = 1;
	int most_frequent_value_counter = frequencies[1];
	for (int value = 2; value <= 9; ++value) {
		if ((frequencies[value] > most_frequent_value_counter) || ((frequencies[value] == most_frequent_value_counter) && (value > most_frequent_value))) {
			most_frequent_value_counter = frequencies[value];
			most_frequent_value = value;
		}
	}

	std::cout << most_frequent_value << std::endl;

	return 0;
}
