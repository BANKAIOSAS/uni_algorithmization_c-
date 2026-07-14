#include <iostream>
#include <string>

int main()
{
	std::string S, S0;

	std::getline(std::cin, S);
	std::getline(std::cin, S0);

	int subst_index = S.find(S0);
	if (subst_index != std::string::npos)
	{
		std::cout << S.erase(subst_index, S0.length());
	}
	else
	{
		std::cout << S;
	}

	return 0;
}
