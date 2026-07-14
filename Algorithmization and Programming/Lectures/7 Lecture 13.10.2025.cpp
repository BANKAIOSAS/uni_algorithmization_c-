#include <iostream>

int summ(int a, int b, int c) {
	return a + b + c;
}

void no_return() {
	std::cout << "No, No";
}

void input_array(int elem, int arr[]) {
	for (int i = 0; i < length; i++) {
		std::cin >> arr[i];
	}
}

void print_array(int arr[], int length) {
	for (int i = 0; i < length; i++) {
		std::cout << arr[i];
	}
}

int main()
{
	int a = -12, b = 90;
	std::swap(a, b);
	std::abs(a);
	summ(a, b);

	const int length = 10;
	int arr[10];

	return 0;
}
