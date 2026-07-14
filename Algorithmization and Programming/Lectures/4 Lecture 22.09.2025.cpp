#include <iostream>

int main() {
	const int size = 15;

	int grades[size];

	for (int i = 0; i < size; i++) {
		std::cin >> grades[i];
	}

	for (int i = 0; i < size; i++) {
		std::cout << grades[i] << ' ';
	}

	// Проверка индексов на чётность;
	for (int i = 0; i < size; i++) {
		if (i % 2 == 0) {
			std::cout << grades[i] << ' ';
		}
	}

	// Проверка элементов на чётность;
	for (int i = 0; i < size; i++) {
		if (grades[i] % 2 == 0) {
			std::cout << grades[i] << ' ';
		}
	}

	// Вывод каждого третьего элемента массива в обратном порядке;
	for (int i = size - 1; i >= 0; i--) {
		std::cout << grades[i] << ' ';
	}

	// Заполнить массив членами арифметической прогрессии;
	int n, a;
	std::cin >> n >> a;

	for (int i = 0, k = 1; i < n; i++, k += a) {
		grades[i] = k;
	}

	// Заполнение случайными числами;
	for (int i = 0; i < n; i++) {
		grades[i] = rand();
	}

	// 
	for (int i = 0; i < n; i++) {
		std::cout << grades[i] = rand() % 5;
	}

	// Случаные числа от -1 до 1 дробные
	double random_int = [];
	for (int i = 0; i < n; i++) {
		grades[i] = (((rand() % 201) / 100.0) - 1);
	}

	return 0;
}
