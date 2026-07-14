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
	else
	{
		int extension_beginning_idx = path.find('.');
		std::string file_name = "";
		for (int i = last_backslash_idx + 1; i < extension_beginning_idx; i++)
		{
			file_name += path[i];
		}

		std::cout << file_name;
	}

	return 0;
}
