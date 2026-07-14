#include <iostream>
#include <string>

struct Student
{
	std::string name;
	double avg_mark;
	double scholarship;
};

int main()
{
	int length;
	std::cin >> length;

	Student* students = new Student[length];
	for (int i = 0; i < length; i++)
	{
		std::cin >> students[i].name >> students[i].avg_mark >> students[i].scholarship;
	}

	for (int i = 0; i < length; i++)
	{
		if (students[i].avg_mark > 2)
		{
			if (students[i].avg_mark > 4.5)
			{
				students[i].scholarship = students[i].scholarship + (students[i].scholarship * 0.3);
			}
			else
			{
				students[i].scholarship = students[i].scholarship + (students[i].scholarship * 0.1);
			}
			std::cout << students[i].name << ' ' << "will take " << students[i].scholarship << '(' << students[i].avg_mark << ')' << std::endl;
		}
	}

	delete[] students;

	return 0;
}
