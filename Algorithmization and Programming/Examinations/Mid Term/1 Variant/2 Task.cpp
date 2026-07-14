#include <iostream>
#include <cmath>

int main()
{
	int arr[100][100];
	int rows, cols;

	std::cin >> rows >> cols;
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			std::cin >> arr[i][j];
		}
	}

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			int num = arr[i][j];
			bool is_prime = false;

			if (num >= 2)
			{
				is_prime = true;
				if (num == 2)
				{
					is_prime = true;
				}
				else if (num % 2 == 0)
				{
					is_prime = false;
				}
				else
				{
					for (int k = 3; k < std::sqrt(num); k += 2)
					{
						if (num % k == 0)
						{
							is_prime = false;
							break;
						}
					}
				}
			}
			if (is_prime)
			{
				arr[i][j] = arr[i][j] * arr[i][j];
			}
		}
	}

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			std::cout << arr[i][j] << ' ';
		}
		std::cout << std::endl;
	}

	return 0;
}
