#include <iostream>
#include <string>

int main()
{
	std::string path;
	std::getline(std::cin, path);

	int last_backslash_idx = -1;
	for (int i = path.length() - 1; i >= 0; i--)
	{
		if (path[i] == '\\')
		{
			last_backslash_idx = i;
			break;
		}
	}

	if (last_backslash_idx == -1)
	{
		std::cout << '\\';
		return 0;
	}

	int second_last_backslash_idx = -1;
	for (int i = last_backslash_idx - 1; i >= 0; i--)
	{
		if (path[i] == '\\')
		{
			second_last_backslash_idx = i;
			break;
		}
	}

	if (second_last_backslash_idx == -1)
	{
		std::cout << "\\";
		return 0;
	}

	int start = second_last_backslash_idx + 1;
	int length = last_backslash_idx - second_last_backslash_idx - 1;
	std::string directory = path.substr(start, length);

	std::cout << directory;

	return 0;
}
