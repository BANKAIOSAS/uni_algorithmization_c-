#include <iostream>

int count_max_identical(int* arr, int length)
{
	int max_count = 0;
	for (int i = 0; i < length; i++)
	{
		int current_count = 0;
		for (int j = 0; j < length; j++)
		{
			if (arr[i] = arr[j])
			{
				current_count++;
			}
		}
		if (current_count > max_count)
		{
			max_count = current_count;
		}
	}

	return max_count;
}

int main()
{
	int row, length;
	std::cin >> row >> length;

	int** arr = new int* [row];
	for (int i = 0; i < row; i++)
	{
		arr[i] = new int[length];
		for (int j = 0; j < length; j++)
		{
			std::cin >> arr[i][j];
		}
	}

	int max_identical = 0;
	int result_row = 0;
	for (int i = 0; i < row; i++)
	{
		int current_max = count_max_identical(arr[i], length);
		if (current_max > max_identical)
		{
			max_identical = current_max;
			result_row = i;
		}
	}

	std::cout << result_row;

	for (int i = 0; i < row; i++)
	{
		delete[] arr[i];
	}
	delete[] arr;

	return 0;
}
