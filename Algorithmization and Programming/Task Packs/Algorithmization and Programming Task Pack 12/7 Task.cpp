#include <iostream>
#include <string>

struct Plane
{
	std::string name;
	std::string arrival_time;
	std::string departure_time;
};

int time_to_minutes(std::string time)
{
	int hours = std::stoi(time.substr(0, time.find(':')));
	int minutes = std::stoi(time.substr(time.find(':') + 1));

	int total_minutes = (hours * 60) + minutes;

	return total_minutes;
}

int main()
{
	int length;
	std::cin >> length;

	Plane* planes = new Plane[length];
	for (int i = 0; i < length; i++)
	{
		std::cin >> planes[i].ID >> planes[i].arrival_time >> planes[i].departure_time;
	}

	for (int i = 0; i < length - 1; i++)
	{
		if (time_to_minutes(planes[i + 1].arrival_time) - time_to_minutes(planes[i].departure_time) > 60)
		{
			std::cout << time_to_minutes(planes[i].departure_time << ' ' << "between" << planes[i].name << "and" << planes[i + 1].name << std::endl;
			break;
		}
	}

	return 0;
}
