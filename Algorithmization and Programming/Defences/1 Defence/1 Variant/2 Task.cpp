#include <iostream>

int main() {
	int frst, scnd, thrd, min;
	std::cin >> frst >> scnd >> thrd;

	min = 0;

	if ((frst < scnd) && (scnd < thrd)) {
		min = frst;
		std::cout << thrd - min;
	}
	else if ((scnd < frst) && (frst < thrd)) {
		min = scnd;
		std::cout << thrd - min;
	}
	else if ((thrd < frst) && (frst < scnd)) {
		min = thrd;
		std::cout << scnd - min;
	}
	else {
		min = frst;
		std::cout << frst - min;
	}

	return 0;
}
