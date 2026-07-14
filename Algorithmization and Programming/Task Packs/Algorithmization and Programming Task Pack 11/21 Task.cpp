#include <iostream>
#include <string>

int main()
{
	std::string sentence;
	int K;
	std::getline(std::cin, sentence);
	std::cin >> K;

	std::string encrypted_sentence = "";
	for (int i = 0; i < sentence.length(); i++)
	{
		char symbol = sentence[i];
		if (symbol >= 'A' && symbol <= 'Z')
		{
			char encrypted = ((symbol - 'A' + K) % 26) + 'A';
			encrypted_sentence += encrypted;
		}
		else if (symbol >= 'a' && symbol <= 'z')
		{
			char encrypted = ((symbol - 'a' + K) % 26) + 'a';
			encrypted_sentence += encrypted;
		}
		else
		{
			encrypted_sentence += symbol;
		}
	}

	std::cout << encrypted_sentence << std::endl;

	return 0;
}
