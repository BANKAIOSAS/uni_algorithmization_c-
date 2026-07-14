					#include <iostream>
#include <string>

int main()
{
	std::string decimal_string;
	std::cin >> decimal_string;

	int number = 0;
	for (int i = 0; i < decimal_string.length(); i++)
	{
		number = number * 10 + (decimal_string[i] - '0');
	}

	if (number == 0)
	{
		std::cout << "0" << std::endl;
		return 0;
	}

	std::string binary = "";
	while (number > 0)
	{
		int remainder = number % 2;
		binary = (char)('0' + remainder) + binary;
		number = number / 2;
	}

	std::cout << binary << std::endl;

	return 0;
}
