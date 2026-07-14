#include <iostream>
#include <cmath>

int main()
{
	int arr[100];
	int size;

	std::cin >> size;
	for (int i = 0; i < size; i++)
	{
		std::cin >> arr[i];
	}

	int total_sum = 0;
	for (int i = 0; i < size; i++)
	{
		int num = std::abs(arr[i]);
		while (num > 0)
		{
			total_sum += num % 10;
			num /= 10;
		}
	}

	std::cout << total_sum;

	return 0;
}
