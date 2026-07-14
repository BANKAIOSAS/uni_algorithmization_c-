#include <iostream>
#include <string>

int main()
{
	std::string S, S1, S2;

	std::getline(std::cin, S);
	std::getline(std::cin, S1);
	std::getline(std::cin, S2);

	int subst_index = S.find(S1);
	while (S.find(S1) < S.length())
	{
		S.replace(S.find(S1), S1.length(), S2);
	}

	std::cout << S;

	return 0;
}
