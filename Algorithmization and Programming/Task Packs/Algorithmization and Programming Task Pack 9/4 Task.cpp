#include <iostream>

int main()
{
	int length;
	std::cin >> length;

	int* arr = new int[length];
	for (int i = 0; i < length; i++)
	{
		std::cin >> arr[i];
	}

	int new_size = (length + 1) / 2;
	int* newarr = new int[new_size];
	int j = 0;
	for (int i = 0; i < length; i += 2)
	{
		newarr[j++] = arr[i];
	}

	delete[] arr;
	arr = newarr;

	return 0;
}
