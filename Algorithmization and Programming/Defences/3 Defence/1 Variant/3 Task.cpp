#include <iostream>

int sum(int a, int b)
{
	if (b == 0)
	{
		return 0;
	}
	else
	{
		return a + sum(a, b - 1);
	}
}

int main()
{
	int a, b;
	std::cin >> a >> b;

	int result = sum(a, b);

	std::cout << result;

	return 0;
}
