#include <iostream>

int main()
{
	int length, k, l;
	std::cin >> length >> k >> l;

	int* arr = new int[length];
	for (int i = 0; i < length; i++)
	{
		std::cin >> arr[i];
	}

	int new_size = length - ((l - k) + 1);
	int* newarr = new int[new_size];
	for (int i = 0; i < k; i++)
	{
		newarr[i] = arr[i];
	}
	for (int i = l + 1; i < length; i++)
	{
		newarr[i - ((l - k) + 1)] = arr[i];
	}
	
	delete[] arr;
	arr = newarr;

	for (int i = 0; i < new_size; i++)
	{
		std::cout << newarr[i] << ' ';
	}

	std::cout << new_size;

	return 0;
}
