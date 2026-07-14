#include <iostream>
#include <string>

struct Book
{
	std::string name;
	int price;
	std::string type;
	int sold;
};

int return_books_price(int price, std::string type, int sold)
{
	int worth = 0;
	if (sold <= 50)
	{
		worth = sold * price;
	}
	else
	{
		int books_for_markup = sold - 50;
		worth = 50 * price;
		if (type == "Classical")
		{
			int discount = price - (0.2 * price);
			worth = 50 * discount;
			worth += books_for_markup * price;
		}
		else
		{
			int markup_price = price + (0.2 * price);
			worth += books_for_markup * markup_price;
		}
	}
	return worth;
}

int main()
{
	int length;
	std::cin >> length;

	Book* books = new Book[length];
	for (int i = 0; i < length; i++)
	{
		std::cin >> books[i].name >> books[i].price >> books[i].type >> books[i].sold;
 	}

	int total = 0;
	for (int i = 0; i < length; i++)
	{
		int worth = return_books_price(books[i].price, books[i].type, books[i].sold);
		total += worth;
		std::cout << books[i].name << ' ' << worth << std::endl;
	}
	std::cout << "Total = " << total;

	delete[] books;

	return 0;
}
