#include <iostream>
#include <string>

struct Investor
{
	std::string name;
	int salary;
	bool invest_free;
};

struct Company
{
	std::string company_name;
	int money_needed;
	int investors_number;
	Investor* investors;

	double calculate_investors_money()
	{
		double money_raised = 0;
		for (int i = 0; i < investors_number; i++)
		{
			if (investors[i].invest_free == false)
			{
				money_raised += ((0.1 * investors[i].salary) * 3);
			}
		}

		return money_raised;
	}

	bool return_is_enough()
	{
		double sum = calculate_investors_money();
		if (sum >= money_needed)
		{
			return true;
		}
		return false;
	}
};

int main()
{
	int size;
	std::cin >> size;

	Company* companies = new Company[size];
	for (int i = 0; i < size; i++)
	{
		std::cin >> companies[i].company_name >> companies[i].money_needed >> companies[i].investors_number;
		companies[i].investors = new Investor[companies[i].investors_number];

		for (int j = 0; j < companies[i].investors_number; j++)
		{
			std::cin >> companies[i].investors[j].name >> companies[i].investors[j].salary >> companies[i].investors[j].invest_free;
		}
	}

	for (int i = 0; i < size; i++)
	{
		bool is_creatable = companies[i].return_is_enough();
		if (is_creatable)
		{
			std::cout << companies[i].company_name << std::endl;
		}
	}

	for (int i = 0; i < size; i++)
	{
		delete[] companies[i].investors;
	}
	delete[] companies;

	return 0;
}
