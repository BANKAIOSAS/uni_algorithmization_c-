#include <iostream>

int main()
{
	int length, k;
	std::cin >> length >> k;

	int* arr = new int[length];
	for (size_t i = 0; i < length; i++)
	{
		std::cin >> arr[i];
	}

	int* newarr = new int[length - 1];
	for (size_t i = 0; i < k; i++)
	{
		newarr[i] = arr[i];
	}
	for (size_t i = k + 1; i < length; i++)
	{
		newarr[i - 1] = arr[i];
	}
	
	delete[] arr;
	arr = newarr;

	for (size_t i = 0; i < length - 1; i++)
	{
		std::cout << newarr[i];
	}

	return 0;
}
