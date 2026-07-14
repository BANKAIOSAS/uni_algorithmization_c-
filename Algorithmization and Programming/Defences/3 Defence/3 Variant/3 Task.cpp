#include <iostream>

int power(int num, int pow)
{
	if (pow == 0)
	{
		return 1;
	}
	else if (pow == 1)
	{
		return num;
	}
	else
	{
		return num * power(num, pow - 1);
	}
}

int main()
{
	int num, pow;
	std::cin >> num >> pow;

	int result = power(num, pow);
	std::cout << result;

	return 0;
}
