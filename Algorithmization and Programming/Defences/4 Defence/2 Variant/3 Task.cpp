#include <iostream>
#include <string>

struct Visitor
{
	std::string name;
	std::string surname;
	std::string arrive_time;
	std::string leave_time;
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

	Visitor* visitors = new Visitor[length];
	for (int i = 0; i < length; i++)
	{
		std::cin >> visitors[i].name >> visitors[i].surname >> visitors[i].arrive_time >> visitors[i].leave_time;
	}

	int count = 0;
	for (int i = 0; i < length; i++)
	{
		int time_difference = time_to_minutes(visitors[i].leave_time) - time_to_minutes(visitors[i].arrive_time);
		if ((time_difference > 180) && (visitors[i].surname != "Smith"))
		{
			std::cout << visitors[i].name << ' ' << visitors[i].surname << std::endl;
			count++;
		}
	}

	std::cout << count;

	return 0;
}
