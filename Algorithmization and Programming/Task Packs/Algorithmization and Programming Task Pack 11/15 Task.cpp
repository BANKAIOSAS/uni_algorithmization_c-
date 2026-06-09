#include <iostream>
#include <string>
#include <cmath>

int main()
{
	std::string S;
	std::cin >> S;

	int binary = std::stoi(S);
	int decimal = 0;
	for (int i = 0; binary != 0; i++)
	{
		decimal += ((binary % 10) * pow(2, i));
		binary /= 10;
	}

	std::cout << decimal;

	return 0;
}
