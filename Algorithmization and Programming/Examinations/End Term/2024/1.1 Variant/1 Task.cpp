#include <iostream>
#include <string>

struct Worker
{
	std::string name;
	double salary;
	int hired_year;
	int working_hours;
};

double return_overwork_payment(double salary, int hired_year, int working_hours)
{
	double total_salary = salary;
	if (2025 - hired_year >= 5)
	{
		total_salary += total_salary * 0.2;
	}
	if (working_hours > 40)
	{
		double overwork_hours = working_hours - 40;
		double payment_per_hour = salary / 40;
		double payment_per_overwork_hour = payment_per_hour * 1.5;
		total_salary += payment_per_overwork_hour * overwork_hours;
	}

	return total_salary;
}

int main()
{
	int length;
	std::cin >> length;

	Worker* workers = new Worker[length];
	for (int i = 0; i < length; i++)
	{
		std::cin >> workers[i].name >> workers[i].salary >> workers[i].hired_year >> workers[i].working_hours;
	}

	double total = 0;
	for (int i = 0; i < length; i++)
	{
		double updated_salary = return_overwork_payment(workers[i].salary, workers[i].hired_year, workers[i].working_hours);
		total += updated_salary;
		std::cout << workers[i].name << ' ' << updated_salary << std::endl;
	}
	std::cout << total;

	delete[] workers;

	return 0;
}
