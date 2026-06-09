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
		int count_A = 0;
		int count_words = 0;
		std::string current_word = "";
		for (int i = 0; i <= S.length(); i++)
		{
			if (i == S.length() || S[i] == ' ')
			{
				if (!(current_word.empty()))
				{
					if (count_A >= 1)
					{
						count_words++;
					}
					current_word = "";
					count_A = 0;
				}
			}
			else
			{
				current_word += S[i];
				if (S[i] == 'A')
				{
					count_A++;
				}
			}
		}
		std::cout << count_words;
	}
	return 0;
}
