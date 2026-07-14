#include <iostream>
#include <string>

struct Participant
{
	std::string name;
	int eaten_food;
	int produced_food;
};

struct Camp
{
	std::string title;
	int food_amount;
	int participant_amount;
	Participant* participants;

	int return_eaten_food()
	{
		int difference = 0;
		int amount = 0;
		for (int i = 0; i < participant_amount; i++)
		{
			difference = participants[i].produced_food - participants[i].eaten_food;
			amount += difference;
		}

		return std::abs(amount) * 12;
	}

	int return_will_survive()
	{
		int eaten = return_eaten_food();
		if (eaten >= food_amount)
		{
			return false;
		}
		return true;
	}
};

int main()
{
	int size;
	std::cin >> size;

	Camp* camps = new Camp[size];
	for (int i = 0; i < size; i++)
	{
		std::cin >> camps[i].title >> camps[i].food_amount >> camps[i].participant_amount;
		camps[i].participants = new Participant[camps[i].participant_amount];

		for (int j = 0; j < camps[i].participant_amount; j++)
		{
			std::cin >> camps[i].participants[j].name >> camps[i].participants[j].produced_food >> camps[i].participants[j].eaten_food;
		}
	}

	for (int i = 0; i < size; i++)
	{
		bool will_survive = camps[i].return_will_survive();
		if (will_survive)
		{
			std::cout << camps[i].title << std::endl;
		}
	}

	for (int i = 0; i < size; i++)
	{
		delete[] camps[i].participants;
	}
	delete[] camps;

	return 0;
}
