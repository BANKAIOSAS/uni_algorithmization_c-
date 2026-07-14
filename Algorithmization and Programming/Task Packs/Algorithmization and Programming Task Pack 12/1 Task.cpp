#include <iostream>
#include <string>

struct Plane
{
	std::string ID;
	std::string arrival_time;
	std::string leave_time;
};

int time_to_minutes(std::string time)
{
	std::string hours_str = "";
	hours_str += time[0];
	hours_str += time[1];

	std::string minutes_str = "";
	minutes_str += time[3];
	minutes_str += time[4];

	int hours = std::stoi(hours_str);
	int minutes = std::stoi(minutes_str);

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
		std::cin >> planes[i].ID >> planes[i].arrival_time >> planes[i].leave_time;
	}

	for (int i = 0; i < length; i++)
	{
		int arrival_minutes = time_to_minutes(planes[i].arrival_time);
		int leave_minutes = time_to_minutes(planes[i].leave_time);
		int difference = leave_minutes - arrival_minutes;

		if (difference > 120)
		{
			std::cout << planes[i].ID << ' ' << planes[i].arrival_time << ' ' << planes[i].leave_time << std::endl;
		}
	}

	delete[] planes;

	return 0;
}
