#include <iostream>
#include <string>

struct Book
{
	std::string name;
	std::string author;
	double price;
	std::string type;
};

double calculate_price(std::string type, double price)
{
	if (type == "Simple")
	{
		return price;
	}
	else if (type == "Classical")
	{
		return price - (price * 0.1);
	}
	else if (type == "Bestseller")
	{
		return price + (price * 0.2);
	}
	else
	{
		return price;
	}
}

int main()
{
	int length;
	std::cin >> length;

	Book* books = new Book[length];
	for (int i = 0; i < length; i++)
	{
		std::cin >> books[i].name >> books[i].author >> books[i].price >> books[i].type;
	}

	for (int i = 0; i < length; i++)
	{
		double price = calculate_price(books[i].type, books[i].price);
		std::cout << books[i].name << ' ' << books[i].author << ' ' << price << std::endl;
	}

	delete[] books;

	return 0;
}
