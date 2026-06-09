#include <iostream>

void input_array(int rows, int columns, int arr[][100]) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cin >> arr[i][j];
		}
	}
}

void print_solution(int rows, int columns, int arr[][100]) {
	int first_max = arr[0][0];
	for (int i = 1; i < rows; i++) {
		if (arr[i][0] > first_max) {
			first_max = arr[i][0];
		}
	}

	int minimum_of_maxima = first_max;
	for (int j = 0; j < columns; j++) {
		int column_max = arr[0][j];
		for (int i = 1; i < rows; i++) {
			if (arr[i][j] > column_max) {
				column_max = arr[i][j];	
			}
		}
		if (column_max < minimum_of_maxima) {
			minimum_of_maxima = column_max;
		}
	}
	std::cout << minimum_of_maxima;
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
