#include <iostream>
#include <string>

struct Miner
{
	std::string name;
	int food_eaten;
	int productivity;
};

struct Mine
{
	std::string name;
	int food_amount;
	int cost;
	int miners_count;
	Miner* miners;

	int return_eaten_food()
	{
		int eaten_food = 0;
		for (int i = 0; i < miners_count; i++)
		{
			eaten_food += miners[i].food_eaten;
		}

		return eaten_food;
	}

	int return_gathered_diamonds()
	{
		int gathered_diamonds = 0;
		for (int i = 0; i < miners_count; i++)
		{
			gathered_diamonds += miners[i].productivity;
		}

		return gathered_diamonds;
	}

	int return_days_of_work()
	{
		int days_of_work = 0;
		int remaining_food = food_amount;
		while (remaining_food > 0)
		{
			int eaten_food = return_eaten_food();
			remaining_food -= eaten_food;
			days_of_work++;
		}

		return days_of_work;
	}
};

int main()
{
	int size;
	std::cin >> size;

	Mine* mines = new Mine[size];
	for (int i = 0; i < size; i++)
	{
		std::cin >> mines[i].name >> mines[i].food_amount >> mines[i].cost >> mines[i].miners_count;
		mines[i].miners = new Miner[mines[i].miners_count];

		for (int j = 0; j < mines[i].miners_count; j++)
		{
			std::cin >> mines[i].miners[j].name >> mines[i].miners[j].food_eaten >> mines[i].miners[j].productivity;
		}
	}

	int total_income = 0;
	for (int i = 0; i < size; i++)
	{
		int days_of_work = mines[i].return_days_of_work();
		int gathered_diamonds = mines[i].return_gathered_diamonds();
		int income = (gathered_diamonds * days_of_work) * mines[i].cost;
		total_income += income;
		
		std::cout << mines[i].name << " = " << income << std::endl;
	}
	std::cout << "Total income = " << total_income;

	for (int i = 0; i < size; i++)
	{
		delete[] mines[i].miners;
	}
	delete[] mines;

	return 0;
}
