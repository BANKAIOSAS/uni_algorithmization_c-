#include <iostream>

int main() {
	const int row = 4, size = 5;

	// Для создания двумерного массива задаём ещё 1 меру;
	int wer[row][size];
	int c = 1;

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < size; j++) {
			wer[i][j] = c++;
		}
	}

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < size; j++) {
			std::cout << wer[i][j] << ' ';
		}
		std::cout << std::endl;
	}

	/*
		1 2 3 4
		5 6 7 8
		9 10 11 12 
		13 14 15 16

		1 5 9 13
		2 6 10 14
		3 7 11 15
		4 8 12 16

		1  2  3  4  5
		16 17 18 19 6
					7
					8
		13 12 11 10 9
	*/

	for (int i = 0; i < size; i++) {
		for (int j = 0; j < row; j++) {
			wer[j][i] = c++;
		}
	}

	for (int i = 0; i < row; i++) {
		if (i % 2 == 0) {
			for (int j = 0; j < size; j++) {
				wer[i][j] == 
			}
		}
		else {
			for (int j = size - 1; j >= 0; j--) {
				
			}
		}
	}

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < size; j++) {
			if (i == j) {
				std::cout << wer[i][j];
			}
			else if ((i + j) == 4) {
				std::cout << wer[i][j];
			}
		}
	}

	// Если есть 2 синхронно изменяющихся счётчика можно использовать только 1
	// Например, для вывода элементов главной диагонали
	for (int i = 0; i < row; i++) {
		std::cout << wer[i][i];
	}

	// Для побочной
	for (int i = 0; i < row; i++) {
		std::cout << wer[i][size - i - 1];
	}

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < size; j++) {
			if (i > j) {
				std::cout << wer[i][j];
			}
		}
	}

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < size; j++) {
			if (i + j > size - 1) {
				std::cout << wer[i][j];
			}
		}
	}

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < size; j++) {
			if (i > j) {
				std::cout << wer[i][j];
			}
		}
	}

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < size; j++) {
			if (i < j && (i + j > size - 1)) {
				std::cout << wer[i][j];
			}
		}
	}

	return 0;
}
