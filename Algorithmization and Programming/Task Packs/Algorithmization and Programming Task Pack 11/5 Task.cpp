#include <iostream>
#include <string>

int main()
{
	char C;
	std::string S, S0, result;

	std::cin >> C;
	std::cin.ignore();
	std::getline(std::cin, S);
	std::getline(std::cin, S0);

	result = "";

	for (int i = 0; i < S.length(); i++)
	{
		char symbol = S[i];
		if (symbol == C)
		{
			result += S0;
		}
		result += symbol;
	}

	std::cout << result;

	return 0;
}
