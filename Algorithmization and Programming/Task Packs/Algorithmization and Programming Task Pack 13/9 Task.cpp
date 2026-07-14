#include <iostream>
#include <string>

struct Lord
{
	std::string name;
	int income;
	bool tax_free;
	bool is_thief;
};

struct Kingdom
{
	std::string title;
	int coffer;
	double tax;
	int lords_count;
	Lord* lords;

	int return_coffer()
	{
		for (int i = 0; i < lords_count; i++)
		{
			if (!lords[i].tax_free)
			{
				coffer += (lords[i].income * tax);
			}
		}
		for (int i = 0; i < lords_count; i++)
		{
			if (lords[i].is_thief)
			{
				coffer -= lords[i].income;
			}
		}

		return coffer;
	}
};

int main()
{
	int size;
	std::cin >> size;

	Kingdom* kingdoms = new Kingdom[size];
	for (int i = 0; i < size; i++)
	{
		std::cin >> kingdoms[i].title >> kingdoms[i].coffer >> kingdoms[i].tax >> kingdoms[i].lords_count;
		kingdoms[i].lords = new Lord[kingdoms[i].lords_count];

		for (int j = 0; j < kingdoms[i].lords_count; j++)
		{
			std::cin.ignore();
			std::getline(std::cin, kingdoms[i].lords[j].name);
			std::cin >> kingdoms[i].lords[j].income >> kingdoms[i].lords[j].tax_free >> kingdoms[i].lords[j].is_thief;
		}
	}

	for (int i = 0; i < size; i++)
	{
		int treasury = kingdoms[i].return_coffer();
		std::cout << kingdoms[i].title << " - " << treasury << std::endl;
	}

	return 0;
}
