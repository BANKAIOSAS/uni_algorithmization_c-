#include <iostream>
#include <string>

int main()
{
	std::string sentence;
	std::getline(std::cin, sentence);

	int first_space_idx = -1;
	for (int i = 0; i < sentence.length(); i++)
	{
		if (sentence[i] == ' ')
		{
			first_space_idx = i;
			break;
		}
	}

	if (first_space_idx == -1)
	{
		std::cout << "";
		return 0;
	}
	else
	{
		int second_space_idx = -1;
		for (int i = first_space_idx + 1; i < sentence.length(); i++)
		{
			if (sentence[i] == ' ')
			{
				second_space_idx = i;
				break;
			}
		}
		if (second_space_idx == -1)
		{
			std::cout << "";
			return 0;
		}
		else
		{
			std::string substring;
			for (int i = first_space_idx + 1; i < second_space_idx; i++)
			{
				substring += sentence[i];
			}

			std::cout << substring;
		}
	}

	return 0;
}
