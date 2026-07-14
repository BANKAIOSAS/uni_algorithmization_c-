#include <iostream>

void input_array(int rows, int columns, int arr[][100]) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cin >> arr[i][j];
		}
	}
}

void print_solution(int rows, int columns, int arr[][100]) {
	if (rows <= 2) {
		std::cout << "none";
	}
	else {
		for (int i = 0; i < rows; i++) {
			for (int j = 0; j < columns; j++) {
				while ((i < j) && (i + j > rows - 1)) {
					std::cout << arr[i][j];
					break;
				}
			}
		}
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
