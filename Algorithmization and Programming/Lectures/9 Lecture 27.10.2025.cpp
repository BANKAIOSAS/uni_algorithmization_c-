#include <iostream>

void increase(int* at) {
	*at += 1;
}

int main()
{
	int variable;
	std::cout << &variable;
	
	int* pointer = &variable;
	
	std::cout << *pointer;
	
	increase(pointer);
	
	int* o = new int;
	delete o;

	int arr[3] = { 11, 22, 33 };
	
	std::cout << arr;

	std::cout << *arr;
	
	// ���������� �����
	int a;
	int* p = &a;

	while (true) {
		int i = 0;
		*(p + i++) = 190;
	}
	
	int size;
	int* arrd = new int[size];

	int row, length;
	int** arr = new int* [row];
	for (int i = 0; i < length; i++) {
		arr[i] = new int[length];
		for (int j = 0; j < length; j++) {
			std::cin >> arr[i][j];
		}
	}

	// ������ �� �������� ��������� �������, ������� �������� �� 3
	int length = 10;
	int* arr = new int[length];
	srand(time(0));
	for (size_t i = 0; i < length; i++)
	{
		arr[i] = std::rand() % 10;
	}
	for (size_t i = 0; i < length; i++)
	{
		std::cout << arr[i] << ' ';
	}
	int k;
	std::cin >> k;
	int* newarr = new int[--length];
	for (size_t i = 0; i < k; i++)
	{
		newarr[i] = arr[i];
	}
	for (size_t i = k + 1; i < length + 1; i++)
	{
		newarr[i - 1] = arr[i];
	}
	delete[] arr;
	arr = newarr;

	return 0;
}
