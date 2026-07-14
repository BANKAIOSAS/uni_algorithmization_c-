#include <iostream>
#include <string>

int main()
{
	std::string S;
	std::getline(std::cin, S);

	int count_words = 1;
	for (int i = 0; i < S.length(); i++)
	{
		char symbol = S[i];
		if (symbol == ' ')
		{
			count_words++;
		}
	}

	std::string* words = new std::string[count_words];
	std::string current_word = "";
	int j = 0;
	for (int i = 0; i <= S.length(); i++)
	{
		if (i == S.length() || S[i] == ' ')
		{
			if (!current_word.empty())
			{
				current_word[0] = std::toupper(current_word[0]);
				words[j++] = current_word;
				current_word = "";
			}
		}
		else
		{
			current_word += S[i];
		}
	}

	for (int i = 0; i < count_words; i++)
	{
		std::cout << words[i] << ' ';
	}

	delete[] words;

	return 0;
}
