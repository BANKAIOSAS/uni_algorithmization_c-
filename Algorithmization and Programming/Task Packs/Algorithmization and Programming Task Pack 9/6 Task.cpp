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

	int min = 0;
	int max = 0;
	for (int i = 0; i < length; i++)
	{
		if (arr[min] > arr[i]) {
			min = i;
		}
		if (arr[max] < arr[i]) {
			max = i;
		}
	}

	int* newarr = new int[length + 2];
	int j = 0;
	for (int i = 0; i < length; i++)
	{
		if (arr[i] == arr[max])
		{
			newarr[j++] = 0;
		}
		if (arr[i] == arr[min])
		{
			newarr[j++] = 0;
		}
		else {
			newarr[j++] = arr[i];
		}
	}

	delete[] arr;
	arr = newarr;

	for (int i = 0; i < length + 2; i++)
	{
		std::cout << newarr[i] << ' ';
	}

	return 0;
}
