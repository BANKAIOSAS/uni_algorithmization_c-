#include <iostream>
#include <algorithm>

int main() {
	// Поиск минимума или максимума
	int arr[100];
	int N, max;
	std::cin >> N;

	for (int i = 0; i < N; i++) {
		std::cin >> arr[i];
	}

	// Максимальный элемент
	max = arr[0];
	for (int i = 0; i < N; i++) {
		if (arr[i] > max) {
			max = arr[i]
		}

	}

	// Индекс максимального элемента
	max = 0;
	for (int i = 0; i < N; i++) {
		if (arr[i] > arr[max]) {
			max = i;
		}
	}

	// Линейный поиск
	int num;
	std::cin >> num;
	for (int i = 0; i < N; i++) {
		if (arr[i] == num) {
			std::cout << i;
			break;
		}
		else {
			std::cout << -1;
		}
	}

	// Бинарный Поиск. Массив должен быть отсортирован
	// Если массив неотсортирован Бинарный Поиск не работает
	// Бинарный Поиск работает быстрее, чем Линейный
	int index = -1;
	int left_ind = 0, right_ind = N - 1;
	int mid;

	while (left_ind <= right_ind) {
		mid = (left_ind + right_ind) / 2;
		if (arr[mid] == num) {
			index = mid;
			break;
		}
		else if (num < arr[mid]) {
			right_ind = mid - 1;
		}
		else {
			left_ind = mid + 1;
		}
	}

	// Оптимальность оцениваниется по 3 параметрам: вес алгоритма (кол-во строк, наименее важен), используемая память, скорость работы, итераций
	// Big O Notation - скорость работы алгоритма, сколько нужно раз будет повторить блок действий для достижения задач
	// Big O всегда берётся от худшего варианта
	// O(1) - статичный алгоритм, строчная инструкция
	// O(log(n)) - количество итераций уменьшается с кадой итерацией (бин.поиск)
	// O(n) - n - количество повторённых попыток, например, размер массива (лин.поиск)
	// O(n * log(n)) - как бинарный поиск для каждого элемента массива. Сокращающееся количетсво действий n раз
	// O(n^2) - цикл в цикле
	// O(2^n) - алгоритмы с деревьями, рекурсивные алгоритмы
	// O(n^n) - худший вариант

	// Пузырьковая сортировка
	// Стандартная функция swap меняет 2 элемента местами
	bool isSorted;
	for (int j = 0; j < N - 1; j++) {
		isSorted = true;
		for (int i = 0; i < N - 1 - j; i++) {
			if (arr[i] > arr[i + 1]) {
				std::swap(arr[i + 1], arr[i]);
				isSorted = false;
			}
		}
		if (isSorted) {
			break;
		}
	}

	for (int i = 0; i < N - 1; i++) {
		for (int j = 0; j < N - 1 - i; j++) {
			if (arr[j] > arr[j + 1]) {
				std::swap(arr[j + 1], arr[j]);
			}
		}
	}

	// Сортировка выбором
	int min_index;
	for (int i = 0; i < N - 1; i++) {
		min_index = i;
		for (int j = i + 1; j < N; j++) {
			if (arr[j] < arr[min_index]) {
				min_index = j;
			}
		}
		std::swap(arr[i], arr[min_index]);
		for (int i = 0; i < N; i++) {
			std::cout << arr[i] << ' ';
		}
	}

}
