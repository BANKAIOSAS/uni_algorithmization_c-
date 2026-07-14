#include <iostream>
#include <string>

struct Student
{
	std::string name;
	double mark;
	bool has_grant;
};

struct Group
{
	std::string name;
	int count;
	Student* students;

	double return_marks_avg()
	{
		double avg = 0;
		double students_with_grant = 0;
		for (int i = 0; i < count; i++)
		{
			if (students[i].has_grant)
			{
				students_with_grant++;
				avg += students[i].mark;
			}
		}

		return avg / students_with_grant;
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
			std::cin >> groups[i].students[j].name >> groups[i].students[j].mark >> groups[i].students[j].has_grant;
		}
	}

	for (int i = 0; i < size; i++)
	{
		double avg = groups[i].return_marks_avg();
		std::cout << groups[i].name << ": " << "Average is " << avg << std::endl;
	}

	return 0;
}
