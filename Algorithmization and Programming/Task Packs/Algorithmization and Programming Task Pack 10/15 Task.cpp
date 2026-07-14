#include <iostream>

int count_max_zeros(int* row, int N)
{
	int max_count = 0;
	int current_count = 0;

	for (int j = 0; j < N; j++)
	{
		if (row[j] == 0)
		{
			current_count++;
			if (current_count > max_count)
			{
				max_count = current_count;
			}
		}
		else
		{
			current_count = 0;
		}
	}

	return max_count;
}

int main()
{
	int M, N;
	std::cin >> M >> N;

	int** numbers = new int* [M];
	for (int i = 0; i < M; i++)
	{
		numbers[i] = new int[N];
		for (int j = 0; j < N; j++)
		{
			std::cin >> numbers[i][j];
		}
	}

	int max_zeros = 0;
	int target_row = 0;
	for (int i = 0; i < M; i++)
	{
		int zeros = count_max_zeros(numbers[i], N);
		if (zeros > max_zeros)
		{
			max_zeros = zeros;
			target_row = i;
		}
	}

	int** new_numbers = new int* [M + 1];
	int new_row = 0;
	for (int i = 0; i < M; i++)
	{
		new_numbers[new_row] = new int[N];
		for (int j = 0; j < N; j++)
		{
			new_numbers[new_row][j] = numbers[i][j];
		}
		new_row++;

		if (i == target_row)
		{
			new_numbers[new_row] = new int[N];
			for (int j = 0; j < N; j++)
			{
				new_numbers[new_row][j] = numbers[i][j];
			}
			new_row++;
		}
	}

	for (int i = 0; i < M + 1; i++)
	{
		for (int j = 0; j < N; j++)
		{
			std::cout << new_numbers[i][j] << ' ';
		}
		std::cout << std::endl;
	}

	for (int i = 0; i < M; i++)
	{
		delete[] numbers[i];
	}
	delete[] numbers;

	for (int i = 0; i < M + 1; i++)
	{
		delete[] new_numbers[i];
	}
	delete[] new_numbers;

	return 0;
}
