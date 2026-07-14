#include <iostream>

int main()
{
	int length;
	std::cin >> length;

	int* arr = new int[length];
	for (size_t i = 0; i < length; i++)
	{
		std::cin >> arr[i];
	}

	int count = 0;
	for (size_t i = 0; i < length; i++)
	{
		if (arr[i] % 2 == 0) {
			count++;
		}
	}

	int* newarr = new int[count];
	int j = 0;
	for (size_t i = 0; i < length; i++)
	{
		if (arr[i] % 2 == 0) {
			newarr[j++] = arr[i];
		}
	}

	delete[] arr;
	arr = newarr;

	for (size_t i = 0; i < count; i++)
	{
		std::cout << newarr[i] << ' ';
	}
	
	std::cout << count;

	return 0;
}
