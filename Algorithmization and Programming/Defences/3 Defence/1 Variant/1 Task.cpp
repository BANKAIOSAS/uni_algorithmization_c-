#include <iostream>

int main()
{
	int N;
	std::cin >> N;

	int* arr = new int[N];
	for (int i = 0; i < N; i++)
	{
		std::cin >> arr[i];
	}

	int count = 0;
	for (int i = 0; i < N; i++)
	{
		if (arr[i] % 5 == 0)
		{
			++count;
		}
	}

	int new_size = N + count;
	int* new_arr = new int[new_size];
	int j = 0;
	for (int i = 0; i < N; i++)
	{
		new_arr[j++] = arr[i];
		if (arr[i] % 5 == 0)
		{
			new_arr[j++] = arr[i];
		}
	}

	delete[] arr;
	arr = new_arr;

	for (int i = 0; i < new_size; i++)
	{
		std::cout << arr[i] << ' ';
	}

	return 0;
}
