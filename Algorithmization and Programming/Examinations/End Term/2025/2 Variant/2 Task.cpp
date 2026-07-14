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

	int return_total_productivity()
	{
		int total = 0;
		for (int i = 0; i < workers_count; i++)
		{
			total += workers[i]->productivity;
		}
		
		return total;
	}

	int return_workers_salary_sum()
	{
		int sum = 0;
		for (int i = 0; i < workers_count; i++)
		{
			sum += workers[i]->salary;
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
		for (int j = 0; j < mechanisms[i].workers_count; j++)
		{
			std::cin >> mechanisms[i].workers[j].name >> mechanisms[i].workers[j].productivity >> mechanisms[i].workers[j].salary;
		}
	}

	int total = 0;
	for (int i = 0; i < length; i++)
	{
		int salary_sum = mechanisms[i].return_workers_salary_sum();
		int total_productivity = mechanisms[i].return_total_productivity();
		int months_needed = (mechanisms[i].details + total_productivity - 1) / total_productivity;
		int profit = mechanisms[i].cost - (salary_sum * months_needed);
		total += profit;
		std::cout << mechanisms[i].name << ' ' << profit << std::endl;
	}
	std::cout << "Total " << total;

	for (int i = 0; i < length; i++)
	{
		delete[] mechanisms[i].workers;
	}
	delete mechanisms;

	return 0;
}
