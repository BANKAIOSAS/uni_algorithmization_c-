#include <iostream>

void input_array(int rows, int columns, int arr[][100]) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cin >> arr[i][j];
		}
	}
}

void print_solution(int rows, int columns, int arr[][100]) {
	double sum = 0;
	double avg = 0;
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			sum += arr[i][j];
		}
	}
	avg = sum / (rows * columns);

	float differences[100][100] = { 0 };
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			differences[i][j] = std::abs(arr[i][j] - avg);
		}
	}
	int min_row = 0;
	int min_col = 0;
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			if (differences[min_row][min_col] > differences[i][j]) {
				min_row = i;
				min_col = j;
			}
		}
	}
	std::cout << arr[min_row][min_col];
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
