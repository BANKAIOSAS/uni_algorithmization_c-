#include <iostream>

int greatest_divisor(int A, int num)
{
	if (num == 0) {
		return A;
	}
	else {
		return greatest_divisor(num, A % num);
	}
}

int main()
{
	int A, B, C, D;
	std::cin >> A >> B >> C >> D;

	int result_B = greatest_divisor(A, B);
	int result_C = greatest_divisor(A, C);
	int result_D = greatest_divisor(A, D);

	std::cout << result_B << std::endl;
	std::cout << result_C << std::endl;
	std::cout << result_D << std::endl;

	return 0;
}
