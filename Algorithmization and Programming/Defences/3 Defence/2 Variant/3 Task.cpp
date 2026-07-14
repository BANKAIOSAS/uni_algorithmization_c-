#include <iostream>

int sum_digit(int a)
{
	if (a == 0)
	{
		return 0;
	}
	else
	{
		return (a % 10) + sum_digit(a / 10);
	}
}

int main()
{
	int a;
	std::cin >> a;

	int result = sum_digit(a);

	std::cout << result;

	return 0;
}
