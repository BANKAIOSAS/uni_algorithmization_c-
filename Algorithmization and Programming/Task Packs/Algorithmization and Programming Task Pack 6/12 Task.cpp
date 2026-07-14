#include <iostream>

void input_array(int rows, int arr[100]) {
	for (int i = 0; i < rows; i++) {
		std::cin >> arr[i];
	}
}

void print_solution(int rows, int columns, int arr[100]) {
	int matrix[100][100];
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			matrix[i][j] = arr[j];
		}
	}
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cout << matrix[i][j] << ' ';
		}
		std::cout << std::endl;
	}
}

int main()
{
	int M, N;
	std::cin >> M >> N;

	int numbers[100];
	input_array(N, numbers);

	print_solution(M, N, numbers);

	return 0;
}
