#include <iostream>

int main()
{
	char C;
	std::cin >> C;

	std::cout << (char)(C - 1) << ' ' << (char)(C + 1);

	return 0;
}
