#include <iostream>

void input_array(int rows, int columns, int arr[][100]) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cin >> arr[i][j];
		}
	}
}

void print_solution(int rows, int columns, int arr[][100]) {
	if (rows == 1) {
		std::cout << arr[0][0];
	}
	else if (rows == 0) {
		std::cout << "0 is input";
	}
	else {
		double sum = 0;
		double avg = 0;
		for (int i = 0; i < rows; i++) {
			for (int j = 0; j < columns; j++) {
				if (i + j == rows - 1) {
					sum += arr[i][j];
					avg = sum / rows;
				}
			}
		}
		std::cout << avg;
	}
}

int main()
{
	int M;
	std::cin >> M;

	int numbers[100][100];
	input_array(M, M, numbers);

	print_solution(M, M, numbers);

	return 0;
}
