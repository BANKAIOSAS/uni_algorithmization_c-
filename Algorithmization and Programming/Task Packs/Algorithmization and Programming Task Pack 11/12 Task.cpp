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
		int count_words = 1;
		for (int i = 0; i < S.length(); i++)
		{
			char symbol = S[i];
			if (symbol == ' ')
			{
				count_words++;
			}
		}

		int* lengths = new int[count_words];
		std::string* words = new std::string[count_words];
		int j = 0;
		int k = 0;
		std::string current_word = "";
		for (int i = 0; i <= S.length(); i++)
		{
			if (i == S.length() || S[i] == ' ')
			{
				if (!(current_word.empty()))
				{
					lengths[j++] = current_word.length();
					words[k++] = current_word;
					current_word = "";
				}
			}
			else
			{
				current_word += S[i];
			}
		}

		int max = 0;
		for (int i = 0; i < count_words; i++)
		{
			if (lengths[max] < lengths[i])
			{
				max = i;
			}
		}

		std::cout << words[max] << ' ' << lengths[max];

		delete[] lengths;
		delete[] words;
	}
	return 0;
}
