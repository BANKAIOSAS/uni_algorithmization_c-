#include <iostream>
#include <string>

int main()
{
	
	char a;
	std::cin >> a;
	std::cout << a;
	
	std::cout << (int)a;
	
	std::cout << a - '0';

	// c-string
	char word[100];
	std::cin >> word;

	// string
	std::string line;

	char test;
	
	isdigit(test);
	isalpha(test);
	isupper(test);
	islower(test);

	std::getline(cin, line);
	std::getline(cin, line, '@');

	
	int x;
	std::cin >> x;
	std::cin.ignore();
	std::getline(cin, line);
	std::cout << x << " " << line << std::endl;

	line.length();
	line.clear();
	line.empty();
	line.erase(index, count);
	line.insert(index, string);
	line.substr(index, count);
	line.find(string);
	line += "hoppa";
	line.replace(3, 7, "JOJO");

	std::string text, w1, w2;
	std::getline(cin, text);
	std::cin >> w1 >> w2;

	while (text.find(w1) < text.length())
	{
		text.replace(text.find(w1), w1.length(), w2);
	}

	return 0;
}
