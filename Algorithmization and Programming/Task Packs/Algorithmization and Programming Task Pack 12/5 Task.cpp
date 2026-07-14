#include <iostream>
#include <string>

struct Candidate
{
	std::string name;
	std::string work;
	int income;
};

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

int main()
{
	int length;
	std::cin >> length;
	std::cin.ignore();

	Candidate* candidates = new Candidate[length];
	for (int i = 0; i < length; i++)
	{
		std::getline(std::cin, candidates[i].name);
		std::cin >> candidates[i].work >> candidates[i].income;
		std::cin.ignore();
	}

	for (int i = 0; i < length; i++)
	{
		std::string surname = get_surname(candidates[i].name);
		std::string work = candidates[i].work;
		int income = candidates[i].income;

		if (work != "banker" && income > 1000 && surname != "Johnson" && surname != "Edisson")
		{
			std::cout << candidates[i].name << std::endl;
		}
	}

	delete[] candidates;

	return 0;
}
