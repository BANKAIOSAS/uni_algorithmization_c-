#include <iostream>
#include <string>

// convert time from hh:mm to int minutes
int time_to_minutes(std::string time)
{
	int hours = std::stoi(time.substr(0, time.find(':')));
	int minutes = std::stoi(time.substr(time.find(':') + 1));

	int total_minutes = (hours * 60) + minutes;

	return total_minutes;
}

// get surname or any other word from 2-word string
std::string get_surname(std::string name)
{
	std::string split_name[2];
	std::string current_word = "";
	int j = 0;
	for (int i = 0; i <= name.length(); i++)
	{
		if (i == name.length() || name[i] == ' ')
		{
			if (!(current_word.empty()))
			{
				split_name[j++] = current_word;
				current_word = "";
			}
		}
		else
		{
			current_word += name[i];
		}
	}

	return split_name[1];
}

// count days needed for builders to build the tower
// key moment is current_builder = (current_builder + 1) % builders_count;
// this allows us to cycle builders from 0 to their amount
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

int main()
{


	return 0;
}
