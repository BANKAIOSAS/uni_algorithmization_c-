#include <iostream>
#include <string>

struct Drug
{
	std::string name;
	int price;
	std::string out_of_date;
};

struct Pharmacy
{
	std::string name;
	int count_of_drugs;
	Drug* drugs;

	double return_drugs_avg()
	{
		double avg = 0;
		for (int i = 0; i < count_of_drugs; i++)
		{
			avg += drugs[i].price;
		}

		return avg / count_of_drugs;
	}
};

struct City
{
	std::string name;
	int count_of_pharmacies;
	Pharmacy* pharmacies;

	double return_pharmacies_avg()
	{
		double avg = 0;
		for (int i = 0; i < count_of_pharmacies; i++)
		{
			double drugs_avg = pharmacies[i].return_drugs_avg();
			avg += drugs_avg;
		}

		return avg / count_of_pharmacies;
	}
};

int main()
{
	int size;
	std::cin >> size;

	City* cities = new City[size];
	for (int i = 0; i < size; i++)
	{
		std::cin >> cities[i].name >> cities[i].count_of_pharmacies;
		cities[i].pharmacies = new Pharmacy[cities[i].count_of_pharmacies];

		for (int j = 0; j < cities[i].count_of_pharmacies; j++)
		{
			std::cin >> cities[i].pharmacies[j].name >> cities[i].pharmacies[j].count_of_drugs;
			cities[i].pharmacies[j].drugs = new Drug[cities[i].pharmacies[j].count_of_drugs];

			for (int k = 0; k < cities[i].pharmacies[j].count_of_drugs; k++)
			{
				std::cin >> cities[i].pharmacies[j].drugs[k].name >> cities[i].pharmacies[j].drugs[k].price >> cities[i].pharmacies[j].drugs[k].out_of_date;
			}
		}
	}

	for (int i = 0; i < size; i++)
	{
		double cities_avg = cities[i].return_pharmacies_avg();
		std::cout << "City: " << cities[i].name << std::endl;
		for (int j = 0; j < cities[i].count_of_pharmacies; j++)
		{
			double pharmacies_avg = cities[i].pharmacies[j].return_drugs_avg();
			std::cout << "Average of " << cities[i].pharmacies[j].name << " is " << pharmacies_avg << std::endl;
		}
		std::cout << "AVERAGE OF PRICE OF " << cities[i].name << ": " << cities_avg << std::endl;
	}

	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < cities[i].count_of_pharmacies; j++)
		{
			delete[] cities[i].pharmacies[j].drugs;
		}
		delete[] cities[i].pharmacies;
	}
	delete[] cities;

	return 0;
}
