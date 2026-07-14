#include <iostream>
#include <algorithm>

void input_array(int rows, int columns, int arr[][100]) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cin >> arr[i][j];
		}
	}
}

void print_solution(int rows, int columns, int arr[][100]) {
	int min = 0;
	int max = 0;
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			if (arr[i][min] > arr[i][j]) {
				min = j;
			}
			else if (arr[i][max] < arr[i][j]) {
				max = j;
			}
		}
		std::swap(arr[i][min], arr[i][max]);
	}
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cout << arr[i][j] << ' ';
		}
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
