#include <iostream>
#include <string>

int main()
{
	std::string S;
	std::cin >> S;

	char vowels[14] = { 'a', 'e', 'i', 'o', 'u', 'w', 'y', 'A', 'E', 'I', 'O', 'U', 'W', 'Y' };
	int count = 0;
	for (int i = 0; i < S.length(); i++)
	{
		char symbol = S[i];
		for (int j = 0; j < 14; j++)
		{
			char vowel = vowels[j];
			if (symbol == vowel)
			{
				count++;
			}
		}
	}

	std::cout << count;

	return 0;
};
