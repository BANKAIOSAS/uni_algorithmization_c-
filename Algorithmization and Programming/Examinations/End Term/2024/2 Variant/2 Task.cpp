#include <iostream>
#include <string>

struct Worker
{
	std::string name;
	int productivity;
	int salary;
};

struct Mechanism
{
	std::string name;
	int details;
	int cost;
	int workers_count;
	Worker* workers;

	int return_month_of_work()
	{
		int month_of_work = 0;
		int details_produced = 0;
		while (details_produced < details)
		{
			details_produced += workers[i].productivity;
			month_of_work++;
		}

		return month_of_work;
	}

	int return_workers_salary_sum()
	{
		int sum = 0;
		for (int i = 0; i < workers_count; i++)
		{
			sum += workers[i].salary;
		}

		return sum;
	}
};

int main()
{
	int length;
	std::cin >> length;

	Mechanism* mechanisms = new Mechanism[length];
	for (int i = 0; i < length; i++)
	{
		std::cin >> mechanisms[i].name >> mechanisms[i].details >> mechanisms[i].cost >> mechanisms[i].workers_count;
		mechanisms[i].workers = new Worker[mechanisms[i].workers_count];
		for (int i = 0; i < mechanisms[i].workers_count; i++)
		{
			std::cin >> mechanisms[i].workers[j].name >> mechanisms[i].workers[j].productivity >> mechanisms[i].workers[j].salary;
		}
	}

	int total = 0;
	for (int i = 0; i < length; i++)
	{
		int month_of_work = mechanisms[i].return_month_of_work();
		int workers_salary_sum = mechanisms[i].return_workers_salary_sum();
		int salary_for_month = month_of_work * workers_salary_sum;
		int whole_worth = mechanisms[i].cost - salary_for_month;
		total += whole_worth;
		std::cout << mechanisms[i].name << " = " << whole_worth << std::endl;
	}
	std::cout << "Total income = " << total;

	return 0;
}
