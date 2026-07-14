#include <iostream>
#include <string>

struct Book
{
	std::string title;
	int price;
	std::string type;
	int sold;
};

int return_books_worth(int price, std::string type, int sold)
{
	int worth = 0;
	if (type == "Classical")
	{
		if (sold <= 50)
		{
			int discount_price = price - (price * 0.2);
			worth = discount_price * sold;
		}
		else
		{
			int discount_price = price - (price * 0.2);
			worth = 50 * discount_price;
			int books_after_50 = sold - 50;
			worth += books_after_50 * price;
		}
	}
	else if (type == "Simple")
	{
		if (sold <= 50)
		{
			worth = price * sold;
		}
		else
		{
			int books_for_markup = sold - 50;
			worth = 50 * price;
			int markup_price = price + (price * 0.2);
			worth += books_for_markup * markup_price;
		}
	}

	return worth;
}

int main()
{
	int length;
	std::cin >> length;
	std::cin.ignore();

	Book* books = new Book[length];
	for (int i = 0; i < length; i++)
	{
		std::getline(std::cin, books[i].title);
		std::cin >> books[i].price >> books[i].type >> books[i].sold;
		std::cin.ignore();
	}

	int total = 0;
	for (int i = 0; i < length; i++)
	{
		int worth = return_books_worth(books[i].price, books[i].type, books[i].sold);
		total += worth;
	}

	std::cout << total;

	delete[] books;

	return 0;
}
