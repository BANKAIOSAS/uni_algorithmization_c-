#include <iostream>
#include <iomanip>

void print_array(int** arr, int length)
{
	for (int i = 0; i < length; i++) {
		for (int j = 0; j < length; j++) {
			std::cout << std::setw(3) << arr[i][j];
		}
	}
}

int main()
{
	const int length = 5;
	int ror[length][length] = { 0 };

	int c = 1;
	for (int i = 0; i < length / 2; i ++) {
		for (int j = i; j < length - 1 - i; j++) {
			ror[i][j] = c++;
		}
		for (int j = 0; j < length - 1 - i; j++) {
			ror[j][length - 1 - i] = c++;
		}
		for (int j = length - 1 - i; j > i; j--) {
			ror[length - 1 - i][j] = c++;
		}
		for (int j = length - 1 - i; j > i; j--) {
			ror[j][i] = c++;
		}
	}
	ror[length / 2][length / 2] = length * length;

	print_array(ror);

	return 0;
}
