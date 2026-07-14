#include <iostream>

float power(int x, int N)
{
	if (N == 0)
	{
		return 1;
	}
	else if (N == 1)
	{
		return x;
	}
	else
	{
		return x * power(x, N - 1);
	}
}

int main()
{
	int x, N;
	std::cin >> x >> N;

	std::cout << power(x, N);

	return 0;
}
