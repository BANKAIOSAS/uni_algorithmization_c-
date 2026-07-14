#include <iostream>

int count = 0;

int fibonacchi_sequence(int N)
{
	count++;
	if (N == 1 || N == 2) {
		return 1;
	}
	else {
		return fibonacchi_sequence(N - 1) + fibonacchi_sequence(N - 2);
	}
}

int main()
{
	int indices[5];
	int N;
	std::cin >> N;

	for (int i = 0; i < N; ++i)
	{
		indices[i] = i + 1;
	}
	for (int i = 0; i < N; ++i)
	{
		int element = indices[i];
		count = 0;
		int result = fibonacchi_sequence(element);
		std::cout << result << ' ' << count << std::endl;
	}

	return 0;
}
