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

	int all_positive_cnt = 0;
	for (int i = 0; i < M; i++)
	{
		bool all_positive = true;
		for (int j = 0; j < N; j++)
		{
			if (numbers[i][j] <= 0)
			{
				all_positive = false;
				break;
			}
		}
		if (all_positive)
		{
			all_positive_cnt++;
		}
	}

	if (all_positive_cnt == 0)
	{
		for (int i = 0; i < M ; i++)
		{
			for (int j = 0; j < N; j++)
			{
				std::cout << numbers[i][j] << ' ';
			}
			std::cout << std::endl;
		}

		for (int i = 0; i < M; i++)
		{
			delete[] numbers[i];
		}
		delete[] numbers;

		return 0;
	}

	int* all_positive_idexes = new int[all_positive_cnt];
	for (int i = 0; i < M; i++)
	{
		bool all_positive = true;
		for (int j = 0; j < N; j++)
		{
			if (numbers[i][j] <= 0)
			{
				all_positive = false;
				break;
			}
		}
		if (all_positive)
		{
			all_positive_idexes[k++] = i;
		}
	}

	int** new_numbers = new int* [M - all_positive_cnt];
	for (int i = 0; i < M - all_positive_cnt; i++)
	{
		new_numbers[i] = new int[N];
	}

	int new_row = 0;
	k = 0;
	for (int i = 0, k = 0; i < M; i++)
	{
		if (k < all_positive_cnt && i == all_positive_idexes[k])
		{
			k++;
			continue;
		}
		for (int j = 0; j < N; j++)
		{
			new_numbers[new_row][j] = numbers[i][j];
		}
		new_row++;
	}

	for (int i = 0; i < M - all_positive_cnt; i++)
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

	for (int i = 0; i < M - all_positive_cnt; i++)
	{
		delete[] new_numbers[i];
	}
	delete[] new_numbers;

	delete[] all_positive_idexes;
	
	return 0;
}
