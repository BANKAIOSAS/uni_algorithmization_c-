#include <iostream>
#include <string>

struct Student
{
	std::string name;
	double mark;
	int age;
};

struct Group
{
	std::string name;
	int count;
	Student* students;

	int find_max_gpa_index()
	{
		int max = -1;
		for (int i = 0; i < count; i++)
		{
			if (students[i].age >= 18)
			{
				if (max == -1 || students[i].mark > students[max].mark)
				{
					max = i;
				}
			}
		}

		return max;
	}

	double return_max_gpa()
	{
		int idx = find_max_gpa_index();
		if (idx != -1)
		{
			return students[idx].mark;
		}
		return 0.0;

	}

	std::string return_name_of_max()
	{
		int idx = find_max_gpa_index();
		if (idx != 1)
		{
			return students[idx].name;
		}
		return "None";
	}
};

int main()
{
	int size;
	std::cin >> size;

	Group* groups = new Group[size];
	for (int i = 0; i < size; i++)
	{
		std::cin >> groups[i].name >> groups[i].count;
		groups[i].students = new Student[groups[i].count];

		for (int j = 0; j < groups[i].count; j++)
		{
			std::cin >> groups[i].students[j].name >> groups[i].students[j].mark >> groups[i].students[j].age;
		}
	}

	for (int i = 0; i < size; i++)
	{
		std::string name = groups[i].return_name_of_max();
		std::cout << "MaxGPA of" << ' ' << groups[i].name << "has" << ' ' << name << std::endl;
	}

	for (int i = 0; i < size; i++)
	{
		delete[] groups[i].students;
	}
	delete[] groups;

	return 0;
}
