#include <iostream>
#include <string>

int main()
{
	// Processing string word-by-word
	std::string string;
	std::string current_word;
	for (int i = 0; i < string.length(); i++)
	{
		if (i == string.length() || string[i] == ' ')
		{
			if (!current_word.empty())
			{
				current_word = "";
			}
			else
			{
				current_word += string[i];
			}
		}
	}

	// char to int, int to char conversion and building a number from string
	int digit = char_symbol - '0';
	char symbol = digit + '0';
	int current_number = 0;
	for (int i = 0; i < string.length(); i++)
	{
		if (isdigit(string[i]))
		{
			current_number = current_number * 10 + (string[i] - '0')
		}
	}

	/*
		std::isdigit(char), std::isalpha(char) - check whether the symbol is a digit or a letter
		std::toupper(char), std::tolower(char) - converts the parameter symbol to uppercase, lowercase
		std::isupper(char), std::islower(char) - determining whether the char is upper- or lowercase
		string.find(substr) - returns the index of the first symbol of substring given as parameter present in the string
		keep in mind that if find() returns std::string::npos (no position) nothing has been found
		string.erase(idx, len) - deletes the amount len of characters from string starting from idx
		string.replace(idx, len, str) - replaces the amount len of symbols starting from idx with str
		string.clear() - clears the string
		string.insert(idx, substr) - inserts the substring substr starting at idx
		string.substr(idx, count) - copies count symbols starting from idx
		std::getline(std::cin, string) - reading the whole sentence or text
		std::stoi(string) - string to integer
		std::to_string(5) - integer to string
		insert, erase, replace modify the original string
	*/

	// if switching from std::cin to std::getline always use std::cin.ignore() in order to ignore "enter" symbol
	// previous and next chars
	char C;
	std::cin C;
	std::cin.ignore();
	std::getline(std::cin, string);
	char prev = C - 1;
	char next = C + 1;

	//replacing all occurrences of a word
	while (string.find(w1) < string.length())
	{
		string.replace(string.find(w1), w1.length(), w2);
	}
	
	// coverting string binary into decimal
	int binary = std::stoi(string);
	int decimal = 0;
	for (int i = 0; binary != 0; i++)
	{
		decimal += (binary % 10) * pow(2, i);
		binary /= 10;
	}

	return 0;
}
