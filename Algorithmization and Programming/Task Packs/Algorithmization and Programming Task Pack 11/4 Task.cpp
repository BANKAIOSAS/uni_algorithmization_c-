#include <iostream>
#include <string>

int main()
{
	std::string string;
	std::cin >> string;

	int number = std::stoi(string);
	int sum = 0;

	while (number != 0)
	{
		int digit = number % 10;
		sum += digit;
		number /= 10;
	}

	std::cout << sum;

	return 0;
}
