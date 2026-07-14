#include <iostream>

float factorial(int N)
{
	if (N <= 1)
	{
		return 1;
	}
	else if (N % 2 == 0)
	{
		return N * factorial(N - 2);
	}
}

int main()
{
	int N;
	std::cin >> N;

	std::cout << factorial(N);

	return 0;
}
