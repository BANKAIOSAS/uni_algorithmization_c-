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

	int count = 1;
	for (int i = 0; i < length - 1; i++)
	{
		if (arr[i] != arr[i + 1]) {
			count++;
		}
	}

	int* newarr = new int[count];
	int j = 0;
	for (int i = 0; i < length - 1; i++)
	{
		if (arr[i] != arr[i + 1])
		{
			newarr[j++] = arr[i];
		}
	}
	newarr[j] = arr[length - 1];

	delete[] arr;
	arr = newarr;
	
	for (int i = 0; i < count; i++)
	{
		std::cout << newarr[i] << ' ';
	}

	return 0;
}
