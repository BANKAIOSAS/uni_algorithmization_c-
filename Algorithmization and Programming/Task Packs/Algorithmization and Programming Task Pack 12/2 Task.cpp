#include <iostream>
#include <string>

struct Student
{
	std::string full_name;
	int math_mark;
	int english_mark;
	int programming_mark;
};

float calculate_avg(int first_mark, int second_mark, int third_mark)
{
	float avg = (first_mark + second_mark + third_mark) / 3.0;

	return avg;
}

int main()
{
	int length;
	std::cin >> length;
	std::cin.ignore();

	Student* students = new Student[length];
	for (int i = 0; i < length; i++)
	{
		std::getline(std::cin, students[i].full_name);
		std::cin >> students[i].math_mark >> students[i].english_mark >> students[i].programming_mark;
		std::cin.ignore();
	}

	for (int i = 0; i < length; i++)
	{
		float avg = calculate_avg(students[i].math_mark, students[i].english_mark, students[i].programming_mark);
		if (avg >= 4)
		{
			std::cout << students[i].full_name << ' ' << avg << std::endl;
		}
	}

	delete[] students;

	return 0;
}
