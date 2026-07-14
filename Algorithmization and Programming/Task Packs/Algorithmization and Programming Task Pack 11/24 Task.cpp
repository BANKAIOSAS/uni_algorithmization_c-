#include <iostream>
#include <string>

int main()
{
	std::string text;
	std::getline(std::cin, text);

	int open_count = 0;
	for (int i = 0; i < text.length(); i++)
	{
		if (text[i] == '(')
		{
			open_count++;
		}
		else if (text[i] == ')')
		{
			open_count--;
			if (open_count < 0)
			{
				std::cout << i << std::endl;
				return 0;
			}
		}
	}

	if (open_count > 0)
	{
		std::cout << -1 << std::endl;
	}
	else
	{
		std::cout << 0 << std::endl;
	}

	return 0;
}
