#include <iostream>
#include <string>

struct Ship
{
	std::string name;
	std::string arrival_time;
	int stay_time_minutes;
	bool is_distress;
};

int time_to_minutes(std::string time, int stay_minutes)
{
	int hours = std::stoi(time.substr(0, time.find(':')));
	int minutes = std::stoi(time.substr(time.find(':') + 1));

	int total_minutes = (hours * 60) + minutes + stay_minutes;

	return total_minutes;
}

int main()
{
	int length;
	std::cin >> length;

	Ship* ships = new Ship[length];
	for (int i = 0; i < length; i++)
	{
		std::cin >> ships[i].name >> ships[i].arrival_time >> ships[i].stay_time_minutes >> ships[i].is_distress;
	}

	for (int i = 0; i < length; i++)
	{
		int time = time_to_minutes(ships[i].arrival_time, ships[i].stay_time_minutes);
		if (ships[i].is_distress)
		{
			std::cout << ships[i].name << std::endl;
			continue;
		}
		if (time > 600)
		{
			continue;
		}
		else
		{
			std::cout << ships[i].name << std::endl;
		}
	}

	delete[] ships;

	return 0;
}
