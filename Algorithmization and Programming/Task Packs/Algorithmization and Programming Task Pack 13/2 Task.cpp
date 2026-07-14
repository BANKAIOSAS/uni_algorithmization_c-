#include <iostream>
#include <string>

struct Flat
{
	std::string name;
	int price;
	int room_number;
};

struct City
{
	std::string name;
	int amount_of_flats;
	Flat* flats;

	int find_cheapest_flat()
	{
		int min = -1;
		for (int i = 0; i < amount_of_flats; i++)
		{
			if (flats[i].room_number >= 3)
			{
				if (min == -1 || flats[i].price < flats[min].price)
				{
					min = i;
				}
			}
		}

		return min;
	}

	std::string return_flat_name()
	{
		int idx = find_cheapest_flat();
		return flats[idx].name;
	}
};

int main()
{
	int size;
	std::cin >> size;

	City* cities = new City[size];
	for (int i = 0; i < size; i++)
	{
		std::cin >> cities[i].name >> cities[i].amount_of_flats;
		cities[i].flats = new Flat[cities[i].amount_of_flats];

		for (int j = 0; j < cities[i].amount_of_flats; j++)
		{
			std::cin >> cities[i].flats[j].name >> cities[i].flats[j].price >> cities[i].flats[j].room_number;
		}
	}

	for (int i = 0; i < size; i++)
	{
		std::string name = cities[i].return_flat_name();
		std::cout << "Cheapest flat with exactly 3 room is " << name << std::endl;
	}

	for (int i = 0; i < size; i++)
	{
		delete[] cities[i].flats;
	}
	delete[] cities;

	return 0;
}
