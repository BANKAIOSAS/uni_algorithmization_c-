#include <iostream>
#include <string>

struct Builder
{
	std::string name;
	std::string type;
	int speed;
};

struct Tower
{
	std::string title;
	std::string type;
	int floors;
	int builders_count;
	Builder* builders;

	int return_days_needed()
	{
		int days_needed = 0;
		int floors_built = 0;
		int current_builder = 0;

		while (floors_built < floors)
		{
			if (builders[current_builder].type == type)
			{
				floors_built += builders[current_builder].speed * 2;
			}
			else
			{
				floors_built += builders[current_builder].speed;
			}
			days_needed++;
			current_builder = (current_builder + 1) % builders_count;
		}

		return days_needed;
	}
};

int main()
{
	int size;
	std::cin >> size;
	std::cin.ignore();

	Tower* towers = new Tower[size];
	for (int i = 0; i < size; i++)
	{
		std::getline(std::cin, towers[i].title);
		std::cin >> towers[i].type >> towers[i].floors >> towers[i].builders_count;
		towers[i].builders = new Builder[towers[i].builders_count];

		for (int j = 0; j < towers[i].builders_count; j++)
		{
			std::cin >> towers[i].builders[j].name >> towers[i].builders[j].type >> towers[i].builders[j].speed;
		}

		std::cin.ignore();
	}

	for (int i = 0; i < size; i++)
	{
		int days = towers[i].return_days_needed();
		std::cout << towers[i].title << " was built in " << days << " days" << std::endl;
	}

	return 0;
}
