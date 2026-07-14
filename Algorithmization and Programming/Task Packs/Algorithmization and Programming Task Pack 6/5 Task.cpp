#include <iostream>

void input_array(int rows, int columns, int arr[][100]) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cin >> arr[i][j];
		}
	}
}

void print_solution(int rows, int columns, int arr[][100]) {
	for (int i = 1; i < rows; i += 2) {
		int avg = 0;
		for (int j = 0; j < columns; j++) {
			avg += arr[i][j];
		}
		std::cout << avg << ' ';
		std::cout << std::endl;
	}
}

int main()
{
	int M, N;
	std::cin >> M >> N;

	int numbers[100][100];
	input_array(M, N, numbers);

	print_solution(M, N, numbers);

	return 0;
}
