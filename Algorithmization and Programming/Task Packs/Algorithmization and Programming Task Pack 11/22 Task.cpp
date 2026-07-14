#include <iostream>
#include <string>

int main()
{
	std::string sentence;
	std::getline(std::cin, sentence);

	int word_count = 0;
	bool in_word = false;
	for (int i = 0; i < sentence.length(); i++)
	{
		if (sentence[i] != ' ' && !in_word)
		{
			word_count++;
			in_word = true;
		}
		else if (sentence[i] == ' ')
		{
			in_word = false;
		}
	}

	std::string* words = new std::string[word_count];
	int word_idx = 0;
	std::string current_word = "";
	for (int i = 0; i < sentence.length(); i++)
	{
		if (sentence[i] != ' ')
		{
			current_word += sentence[i];
		}
		else if (!current_word.empty())
		{
			words[word_idx++] = current_word;
			current_word = "";
		}
	}

	if (!current_word.empty())
	{
		words[word_idx++] = current_word;
	}

	for (int i = 0; i < word_count; i++)
	{
		for (int j = 0; j < word_count - i - 1; j++)
		{
			if (words[j] > words[j + 1])
			{
				std::string temp = words[j];
				words[j] = words[j + 1];
				words[j + 1] = temp;
			}
		}
	}
	
	for (int i = 0; i < word_count; i++)
	{
		std::cout << words[i];
		if (i < word_count - 1)
		{
			std::cout << ' ';
		}
	}
	std::cout << std::endl;

	delete[] words;

	return 0;
}
