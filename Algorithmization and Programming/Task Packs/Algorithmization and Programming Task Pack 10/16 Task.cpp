#include <iostream>

bool column_contains(int** matrix, int M, int col, int value)
{
	for (int i = 0; i < M; i++)
	{
		if (matrix[i][col] == value)
		{
			return true;
		}
	}

	return false;
}

bool row_contains(int* row, int N, int value)
{
	for (int j = 0; j < N; j++)
	{
		if (row[j] == value)
		{
			return true;
		}
	}

	return false;
}

int main()
{
	int M, N, k;
	std::cin >> M >> N >> k;

	int** numbers = new int* [M];
	for (int i = 0; i < M; i++)
	{
		numbers[i] = new int[N];
		for (int j = 0; j < N; j++)
		{
			std::cin >> numbers[i][j];
		}
	}

	bool* keep_col = new bool[N];
	int new_N = 0;
	for (int j = 0; j < N; j++)
	{
		if (!column_contains(numbers, M, j, k))
		{
			keep_col[j] = true;
			new_N++;
		}
		else
		{
			keep_col[j] = false;
		}
	}

	int new_M = 0;
	for (int i = 0; i < M; i++)
	{
		new_M++;
		if (row_contains(numbers[i], N, 1))
		{
			new_M++;
		}
	}

	int** new_numbers = new int* [new_M];
	int new_row = 0;
	for (int i = 0; i < M; i++)
	{
		new_numbers[new_row] = new int[new_N];
		int new_col = 0;
		for (int j = 0; j < N; j++)
		{
			if (keep_col[j])
			{
				new_numbers[new_row][new_col] = numbers[i][j];
				new_col++;
			}
		}
		new_row++;
		if (row_contains(numbers[i], N, 1))
		{
			new_numbers[new_row] = new int[new_N];
			new_col = 0;

			for (int j = 0; j < N; j++)
			{
				if (keep_col[j])
				{
					new_numbers[new_row][new_col] = numbers[i][j];
					new_col++;
				}
			}
			new_row++;
		}
	}

	for (int i = 0; i < new_M; i++)
	{
		for (int j = 0; j < new_N; j++)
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

	for (int i = 0; i < new_M; i++)
	{
		delete[] new_numbers[i];
	}
	delete[] new_numbers;

	delete[] keep_col;

	return 0;
}
