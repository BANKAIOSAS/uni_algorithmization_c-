#include <iostream>
#include <string>

struct Visitor
{
	std::string name;
	std::string surname;
	bool is_employee;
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
		std::cin >> visitors[i].name >> visitors[i].surname >> visitors[i].is_employee >> visitors[i].arrive_time >> visitors[i].leave_time;
	}

	int detained_count = 0;
	for (int i = 0; i < length; i++)
	{
		int visitors_arrive_time = time_to_minutes(visitors[i].arrive_time);
		int visitors_leave_time = time_to_minutes(visitors[i].leave_time);
		if (visitors[i].surname != "Smith")
		{
			if ((visitors_leave_time - visitors_arrive_time) > 180 && visitors[i].is_employee == false)
			{
				detained_count++;
				std::cout << visitors[i].name << ' ' << visitors[i].surname << std::endl;
			}
			else if ((visitors_leave_time - visitors_arrive_time) < 120 && visitors[i].is_employee == true)
			{
				detained_count++;
				std::cout << visitors[i].name << ' ' << visitors[i].surname << std::endl;
			}
			else if (visitors_leave_time < visitors_arrive_time)
			{
				detained_count++;
				std::cout << visitors[i].name << ' ' << visitors[i].surname << std::endl;
			}
		}
	}

	std::cout << detained_count;

	delete[] visitors;

	return 0;
}
