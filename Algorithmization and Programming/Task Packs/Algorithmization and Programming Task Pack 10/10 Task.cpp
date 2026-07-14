#include <iostream>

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

	int max_value = numbers[0][0];
	int row_idx = 0;
	for (int i = 0; i < M; i++)
	{
		for (int j = 0; j < N; j++)
		{
			if (numbers[i][j] > max_value)
			{
				max_value = numbers[i][j];
				row_idx = i;
			}
		}
	}

	int** new_numbers = new int* [M + 1];
	for (int i = 0; i < M + 1; i++)
	{
		new_numbers[i] = new int[N];
	}

	int new_row = 0;
	for (int i = 0; i < M; i++)
	{
		for (int j = 0; j < N; j++)
		{
			new_numbers[new_row][j] = numbers[i][j];
		}
		new_row++;

		if (i == row_idx)
		{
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
