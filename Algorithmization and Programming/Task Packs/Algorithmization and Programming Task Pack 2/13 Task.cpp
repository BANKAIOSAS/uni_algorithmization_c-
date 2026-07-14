#include <iostream>

int main() {
	int number, hundreds, tens, units;
	std::string temp, tmp, tempo;
	bool check;
	std::cin >> number;
	hundreds = number / 100;
	tens = number % 100;
	units = number % 10;
	check = tens >= 10 && tens <= 19;

	if (number >= 100 && number <= 999) {
		switch (hundreds) {
		case 1: tmp = "one hundred"; break;
		case 2: tmp = "two hundred"; break;
		case 3: tmp = "three hundred"; break;
		case 4: tmp = "four hundred"; break;
		case 5: tmp = "five hundred"; break;
		case 6: tmp = "six hundred"; break;
		case 7: tmp = "seven hundred"; break;
		case 8: tmp = "eight hundred"; break;
		case 9: tmp = "nine hundred"; break;
		}

		if (check) {
			switch (tens) {
			case 10: temp = "ten"; break;
			case 11: temp = "eleven"; break;
			case 12: temp = "twelve"; break;
			case 13: temp = "thirteen"; break;
			case 14: temp = "fourteen"; break;
			case 15: temp = "fifteen"; break;
			case 16: temp = "sixteen"; break;
			case 17: temp = "seventeen"; break;
			case 18: temp = "eighteen"; break;
			case 19: temp = "nineteen"; break;
			}
			std::cout << tmp + ' ' + temp;
		}
		if (!check) {
			tens = (number % 100) / 10;
			switch (tens) {
			case 1: temp = "ten"; break;
			case 2: temp = "twenty"; break;
			case 3: temp = "thirty"; break;
			case 4: temp = "forty"; break;
			case 5: temp = "fifty"; break;
			case 6: temp = "sixty"; break;
			case 7: temp = "seventy"; break;
			case 8: temp = "eighty"; break;
			case 9: temp = "ninety"; break;
			}

			switch (units) {
			case 1: tempo = "one"; break;
			case 2: tempo = "two"; break;
			case 3: tempo = "three"; break;
			case 4: tempo = "four"; break;
			case 5: tempo = "five"; break;
			case 6: tempo = "six"; break;
			case 7: tempo = "seven"; break;
			case 8: tempo = "eight"; break;
			case 9: tempo = "nine"; break;
			}

			std::cout << tmp + ' ' + temp + ' ' + tempo;
		}
	}
	else {
		std::cout << "Error";
	}

	return 0;
}
