#include <iostream>

int main()
{
	int length, K, M;
	std::cin >> length >> K >> M;

	int* arr = new int[length];
	for (int i = 0; i < length; i++)
	{
		std::cin >> arr[i];
	}

	int new_size = length + M;
	int* newarr = new int[new_size];
	int j = 0;
	for (int i = 0; i < length; i++)
	{
		newarr[j++] = arr[i];
		if (i == K) {
			while (M != 0) {
				newarr[j++] = 0;
				--M;
			}
		}
	}

	delete[] arr;
	arr = newarr;

	for (int i = 0; i < new_size; i++)
	{
		std::cout << newarr[i] << ' ';
	}

	return 0;
}
