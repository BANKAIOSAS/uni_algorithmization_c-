#include <iostream>
#include <string>

int main()
{
	std::string string;
	std::cin >> string;

	for (int i = 0; i < string.length(); i++)
	{
		char symbol = string[i];
		if (isupper(symbol))
		{
			symbol = tolower(symbol);
		}
		else if (islower(symbol))
		{
			symbol = toupper(symbol);
		}
		std::cout << symbol;
	}

	return 0;
}
