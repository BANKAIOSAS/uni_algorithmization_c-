#include <iostream>

void copy_line(int* orig_arr, int* copy_arr, int length)
{
	for (int i = 0; i < length; i++)
	{
		copy_arr[i] = orig_arr[i];
	}
}

int main()
{
	int row, length;
	std::cin >> row >> length;

	int** arr = new int*[row];
	for (int i = 0; i < row; i++)
	{
		arr[i] = new int[length];
		for (int j = 0; j < length; j++)
		{
			std::cin >> arr[i][j];
		}
	}

	// через сортировку
	/*int count = 0;
	for (int i = 0; i < M - 1; i++)
	{
		for (int j = 0; j < N - i - 1; j++)
		{
			if (numbers[i][j] > numbers[i][j + 1])
			{
				std::swap(numbers[i][j + 1], numbers[i][j]);
			}
		}
	}
	for (int i = 0; i < M; i++)
	{
		for (int j = 0; j < N; j++)
		{
			
		}
	}*/

	// через 
	int* temp_arr = new int[length];
	int count_rows, count_elems;
	for (int i = 1; i < row; i++)
	{
		count_elems = 0;
		copy_line(arr[0], temp_arr, length);
		for (int j = 0; j < length; j++)
		{
			for (int k = 0; k < length; k++)
			{
				if (arr[i][j] == temp_arr[k])
				{
					count_elems++;
					temp_arr[k] = -1;
				}
			}
		}
		if (count_elems == length)
		{
			count_rows++;
		}
	}

	std::cout << count_rows;

	for (int i = 0; i < row; i++)
	{
		delete[] arr[i];
	}
	delete[] arr;

	return 0;
}
