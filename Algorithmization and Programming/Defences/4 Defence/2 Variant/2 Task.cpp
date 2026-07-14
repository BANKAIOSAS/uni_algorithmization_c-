#include <iostream>
#include <string>

int main()
{
	std::string S;
	std::string word;
	std::getline(std::cin, S);
	std::cin >> word;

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
					if (current_word == word)
					{
						count++;
					}
					current_word = "";
				}
			}
			else
			{
				current_word += S[i];
			}
		}
		std::cout << count;
	}

	return 0;
};
