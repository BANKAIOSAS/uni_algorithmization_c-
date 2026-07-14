#include <iostream>
#include <string>

struct Flat
{
	std::string name;
	int price;
	int number_of_rooms;
};

struct City
{
	std::string name;
	int count_of_flats;
	Flat* flats;

	int return_cheapest()
	{
		int min = -1;
		for (int i = 0; i < count_of_flats; i++)
		{
			if (min == -1 || flats[i].price < flats[min].price)
			{
				min = i;
			}
		}

		return min;
	}

	int return_most_expensive()
	{
		int max = -1;
		for (int i = 0; i < count_of_flats; i++)
		{
			if (max == -1 || flats[i].price > flats[max].price)
			{
				max = i;
			}
		}

		return max;
	}

	int return_difference()
	{
		int min_price = flats[return_cheapest()].price;
		int max_price = flats[return_most_expensive()].price;

		return (max_price - min_price);
	}
};

int main()
{
	int size;
	std::cin >> size;

	City* cities = new City[size];
	for (int i = 0; i < size; i++)
	{
		std::cin >> cities[i].name >> cities[i].count_of_flats;
		cities[i].flats = new Flat[cities[i].count_of_flats];

		for (int j = 0; j < cities[i].count_of_flats; j++)
		{
			std::cin >> cities[i].flats[j].name >> cities[i].flats[j].price >> cities[i].flats[j].number_of_rooms;
		}
	}

	for (int i = 0; i < size; i++)
	{
		int difference = cities[i].return_difference();
		std::cout << cities[i].name << " - " << difference << std::endl;
	}

	return 0;
}
