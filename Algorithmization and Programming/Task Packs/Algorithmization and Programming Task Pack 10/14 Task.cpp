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

	int** new_numbers = new int* [M];
	for (int i = 0; i < M; i++)
	{
		new_numbers[i] = new int[N - 1];
	}

	int new_col = 0;
	for (int i = 0; i < M; i++)
	{
		for (int j = 0; j < N; j++)
		{
			if (i == j)
			{
				continue;
			}
			new_numbers[i][new_col] = numbers[i][j];
			new_col++;
		}
	}

	for (int i = 0; i < M; i++)
	{
		for (int j = 0; j < N - 1; j++)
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

	for (int i = 0; i < M; i++)
	{
		delete[] new_numbers[i];
	}
	delete[] new_numbers;

	return 0;
}
