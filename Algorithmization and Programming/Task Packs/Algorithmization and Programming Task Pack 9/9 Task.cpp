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

	int count_unique = 0;
	for (int i = 0; i < length; i++)
	{
		bool seen = false;
		for (int j = 0; j < i; j++)
		{
			if (arr[j] == arr[i])
			{
				seen = true;
				break;
			}
		}
		if (!seen)
		{
			count_unique++;
		}
	}

	int* newarr = new int[count_unique];
	int k = 0;
	for (int i = 0; i < length; i++)
	{
		bool seen = false;
		for (int j = 0; j < i; j++)
		{
			if (arr[j] == arr[i])
			{
				seen = true;
				break;
			}
		}
		if (!seen)
		{
			newarr[k++] = arr[i];
		}
	}

	delete[] arr;
	arr = newarr;

	for (int i = 0; i < count_unique; i++)
	{
		std::cout << newarr[i] << ' ';
	}

	return 0;
}
