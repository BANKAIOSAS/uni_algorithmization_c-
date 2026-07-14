#include <iostream>
#include <string>

int main()
{
	std::string S;
	std::getline(std::cin, S);

	if (S.empty())
	{
		std::cout << 0;
		return 0;
	}

	int sum = 0;
	int current = 0;
	int sign = +1;

	for (int i = 0; i <= S.length(); i++)
	{
		if (i < S.length() && S[i] >= '0' && S[i] <= '9')
		{
			current = current * 10 + (S[i] - '0');
		}
		else
		{
			sum += sign * current;
			current = 0;

			if (i < S.length())
			{
				if (S[i] == '+')
				{
					sign = +1;
				}
				else if (S[i] == '-')
				{
					sign = -1;
				}
			}
		}
	}

	std::cout << sum;

	return 0;
}
