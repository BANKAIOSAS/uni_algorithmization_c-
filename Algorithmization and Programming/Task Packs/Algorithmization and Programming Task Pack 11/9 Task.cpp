#include <iostream>
#include <string>

int main()
{
	std::string S;

	std::getline(std::cin, S);

	int count = 1;
	if (S.empty())
	{
		count = 0;
	}
	else
	{
		for (int i = 0; i < S.length(); i++)
		{
			char symbol = S[i];
			if (symbol == ' ')
			{
				count++;
			}
		}
	}

	std::cout << count;

	return 0;
}
