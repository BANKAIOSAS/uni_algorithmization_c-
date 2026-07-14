#include <iostream>
#include <string>

int main()
{
	std::string number;
	std::cin >> number;

	if (number.length() < 7)
	{
		bool digits_in_place = isdigit(number[1]) && isdigit(number[2]) && isdigit(number[3]);
		bool letters_in_place = isalpha(number[0]) && isalpha(number[4]) && isalpha(number[5]) && isalpha(number[6]);
		if (digits_in_place && letters_in_place)
		{
			std::cout << "YES";
		}
		else
		{
			std::cout << "NO";
		}
	}
	else
	{
		std::cout << "NO";
	}

	return 0;
}
