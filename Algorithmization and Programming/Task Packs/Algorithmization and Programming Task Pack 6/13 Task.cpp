#include <iostream>

void input_array(int rows, int columns, int arr[][100]) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cin >> arr[i][j];
		}
	}
}

void print_solution(int rows, int columns, int arr[][100]) {
	int count = 0;
	for (int i = 0; i < rows; i++) {
		bool is_increasing = true;
		for (int j = 0; j + 1 < columns; j++) {
			if (!(arr[i][j] < arr[i][j + 1])) {
				is_increasing = false;
				break;
			}
		}
		if (is_increasing) {
			count++;
		}
	}
	std::cout << count;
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
