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
		int count = 0;
		std::string current_word = "";
		for (int i = 0; i <= S.length(); i++)
		{
			if (i == S.length() || S[i] == ' ')
			{
				if (!(current_word.empty()))
				{
					char first = current_word[0];
					char last = current_word[current_word.length() - 1];
					if (first == last)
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
}
