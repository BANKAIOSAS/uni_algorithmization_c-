#include <iostream>
#include <string>

int main()
{
	std::string S;
	std::getline(std::cin, S);

	int count = 0;
	for (int i = 0; i < S.length(); i++)
	{
		if (S[i] == '.' || S[i] == ',' || S[i] == '!' || S[i] == '?' || S[i] == ':' || S[i] == ';' || S[i] == '-')
		{
			count++;
		}
	}

	std::cout << count;

	return 0;
}
