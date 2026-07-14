#include <iostream>

void input_array(int rows, int columns, int arr[][100]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            std::cin >> arr[i][j];
        }
    }
}

void print_solution(int rows, int columns, int arr[][100]) {
    int count = 0;
    for (int j = 0; j < columns; j++) {
        bool distinct = true;
        for (int i = 0; i < rows; i++) {
            for (int k = i + 1; k < rows; k++) {
                if (arr[i][j] == arr[k][j]) {
                    distinct = false;
                    break;
                }
            }
            if (!distinct) break;
        }
        if (distinct)
            count++;
    }
    std::cout << count;
}

int main()
{
    int M, N;
    std::cin >> M >> N;

    int numbers[100][100];
    input_array(M, N, numbers);

    print_solution(M, N, numbers);

    return 0;
}
