#include <iostream>
#include <string>

int main()
{
	std::string string;
	std::getline(std::cin, string);

	int count = 0;
	for (int i = 0; i < string.length(); i++)
	{
		char symbol = string[i];
		if (isdigit(symbol))
		{
			count++;
		}
	}

	std::cout << count;

	return 0;
}
