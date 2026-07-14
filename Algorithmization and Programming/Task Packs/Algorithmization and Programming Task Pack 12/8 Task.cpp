#include <iostream>
#include <string>

struct Voter
{
	std::string name;
	int vote_weight;
	std::string vote;
};

int main()
{
	int size;
	std::cin >> size;

	Voter* voters = new Voter[size];
	for (int i = 0; i < size; i++)
	{
		std::cin >> voters[i].name >> voters[i].vote_weight >> voters[i].vote;
	}

	int sharpos_votes = 0;
	int pythos_votes = 0;
	int javos_votes = 0;
	for (int i = 0; i < size; i++)
	{
		std::string name = voters[i].name;
		bool name_seen = false;
		for (int j = 0; j < i; j++)
		{
			if (name == voters[j].name)
			{
				name_seen = true;
				break;
			}
		}
		if (!name_seen)
		{
			if (voters[i].vote == "Sharpos")
			{
				sharpos_votes += 1 * (voters[i].vote_weight);
			}
			else if (voters[i].vote == "Pythos")
			{
				pythos_votes += 1 * (voters[i].vote_weight);
			}
			else if (voters[i].vote == "Javos")
			{
				javos_votes += 1 * (voters[i].vote_weight);
			}
		}
	}

	std::string governors[3] = { "Sharpos", "Pythos", "Javos" };
	int votes[3] = { sharpos_votes, pythos_votes, javos_votes };
	int max = 0;
	for (int i = 0; i < 3; i++)
	{
		if (votes[i] > votes[max])
		{
			max = i;
		}
	}

	std::cout << "Sharpos" << ' ' << votes[0] << std::endl;
	std::cout << "Pythos" << ' ' << votes[1] << std::endl;
	std::cout << "Javos" << ' ' << votes[2] << std::endl;

	std::cout << governors[max] << " WIN";

	return 0;
}
