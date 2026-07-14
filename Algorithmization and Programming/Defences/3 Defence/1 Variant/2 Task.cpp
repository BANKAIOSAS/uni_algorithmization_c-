#include <iostream>

int main()
{
	int N, M;
	std::cin >> N >> M;

	int** arr = new int* [N];
	for (int i = 0; i < N; i++)
	{
		arr[i] = new int[M];
		for (int j = 0; j < M; j++)
		{
			std::cin >> arr[i][j];
		}
	}

	int row_index = -1;
	for (int i = 0; i < N; i++)
	{
		bool all_positive = true;
		for (int j = 0; j < M; j++)
		{
			if (arr[i][j] <= 0)
			{
				all_positive = false;
				break;
			}
		}
		if (all_positive)
		{
			row_index = i;
			break;
		}
	}

	if (row_index != -1)
	{
		int* tmp = arr[0];
		arr[0] = arr[row_index];
		arr[row_index] = tmp;
	}

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < M; j++)
		{
			std::cout << arr[i][j] << ' ';
		}
		std::cout << std::endl;
	}

	return 0;
}
