#include <iostream>
#include <string>

int main()
{
	std::string S;
	std::getline(std::cin, S);

	if (S.empty())
	{
		std::cout << 0;
		return 0;
	}
	else
	{
		std::string current_word = "";
		int count = 0;
		for (int i = 0; i <= S.length(); i++)
		{
			if (i == S.length() || S[i] == ' ')
			{
				if (!(current_word.empty()))
				{
					char first = current_word[0];
					char second = current_word[current_word.length() - 1];
					if (first == second)
					{
						count++;
					}
					current_word = "";
				}
			}
			else
			{
				current_word += std::tolower(S[i]);
			}
		}
		std::cout << count;
	}

	return 0;
};
