#include <iostream>

struct Student
{
	std::string name;
	float gpa;
	bool has_grant;
};

int main()
{
	int length;
	std::cin >> length;

	Student* students = new Student[length];
	for (int i = 0; i < length; i++)
	{
		std::cin >> students[i].name >> students[i].gpa >> students[i].has_grant;
	}

	int max = -1;
	for (int i = 0; i < length; i++)
	{
		if (students[i].name != "James" && !students[i].has_grant)
		{
			max = i;
			break;
		}
	}
	
	if (max != -1)
	{
		for (int i = 0; i < length; i++)
		{
			if (students[i].gpa > students[max].gpa)
			{
				max = i;
			}
		}
	}

	students[max].has_grant = true;

	for (int i = 0; i < length; i++)
	{
		if (students[i].has_grant)
		{
			std::cout << students[i].name;
		}
	}

	return 0;
}
