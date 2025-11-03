#include "buyer.h"

buyer::buyer()
{
	id = 0;
	bookOnHandsCount = 0;
}

buyer::buyer(string s, int i)
{
	surname = s;
	id = i;
	bookOnHandsCount = 0;
}

string buyer::getSurname()
{
	return surname;
}

int buyer::getId()
{
	return id;
}

int buyer::getBookOnHandsCount()
{
	return bookOnHandsCount;
}

bool buyer::canTakeBook()
{
	return bookOnHandsCount < 3;
}

void buyer::addBook()
{
	if (canTakeBook())
	{
		bookOnHandsCount++;
	}
}

void buyer::returnBook()
{
	if (bookOnHandsCount > 0)
	{
		bookOnHandsCount--;
	}
}

