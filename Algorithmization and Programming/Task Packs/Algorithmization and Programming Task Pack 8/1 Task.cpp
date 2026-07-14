#include <iostream>

float factorial(int N)
{
	if (N <= 1)
	{
		return 1;
	}
	else
	{
		return N * factorial(N - 1);
	}
}

int main()
{
	int N;
	std::cin >> N;

	std::cout << factorial(N);

	return 0;
}
