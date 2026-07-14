#include <iostream>
#include <string>

enum season
{
	summer,
	winter,
	autumn,
	spring
};

struct Drug
{
	std::string name;
	std::string data;
	int price;
};

struct Pharmacy
{
	std::string name;
	int count;
	Drug* drugs;

	double return_avg()
	{
		double avg = 0;
		for (int i = 0; i < count; i++)
		{
			avg += drugs[i].price;
		}

		return avg / count;
	}
};

int main()
{
	int fsize;
	std::cin >> fsize;

	Pharmacy* pharmacies = new Pharmacy[fsize];
	for (int i = 0; i < fsize; i++)
	{
		std::cin >> pharmacies[i].name >> pharmacies[i].count;
		pharmacies[i].drugs = new Drug[pharmacies[i].count];

		for (int j = 0; j < pharmacies[i].count; j++)
		{
			std::cin >> pharmacies[i].drugs[j].name >> pharmacies[i].drugs[j].data >> pharmacies[i].drugs[j].price;
		}
	}

	Pharmacy* best_p = &pharmacies[0];
	for (int i = 1; i < fsize; i++)
	{
		if (pharmacies[i].return_avg() < best_p->return_avg())
		{
			best_p = pharmacies + i;
		}
	}

	std::cout << best_p->name << ' ' << best_p->return_avg();

	season s = summer;
	if (s == season::spring)
	{

	}

	return 0;
}
