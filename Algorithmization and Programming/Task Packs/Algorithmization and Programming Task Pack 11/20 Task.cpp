#include <iostream>
#include <string>

int main()
{
	std::string sentence;
	std::getline(std::cin, sentence);

	if (sentence.empty())
	{
		std::cout << "";
		return 0;
	}
	else
	{
		int word_count = 1;
		for (int i = 0; i < sentence.length(); i++)
		{
			if (sentence[i] == ' ')
			{
				word_count++;
			}
		}

		std::string current_word = "";
		std::string* sentence_arr = new std::string[word_count];
		int k = 0;
		for (int i = 0; i <= sentence.length(); i++)
		{
			if (i == sentence.length() || sentence[i] == ' ')
			{
				if (!current_word.empty())
				{
					char first_letter = std::tolower(current_word[0]);
					for (int j = 1; j < current_word.length(); j++)
					{
						if (std::tolower(current_word[j]) == first_letter)
						{
							current_word[j] = '.';
						}
					}
					sentence_arr[k++] = current_word;
					current_word = "";
				}
			}
			else
			{
				current_word += sentence[i];
			}
		}
		for (int i = 0; i < word_count; i++)
		{
			std::cout << sentence_arr[i] << ' ';
		}
		delete[] sentence_arr;
	}

	return 0;
}
