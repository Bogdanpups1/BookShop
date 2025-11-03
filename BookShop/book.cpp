#include "book.h"

book::book()
{
	isOnHands = false;
}

book::book(string name, string a, string g, bool check, buyer* b)
{
	bookName = name;
	author = a;
	genre = g;
	isOnHands = check;
	visitor = b;
}

string book::getBookName()
{
	return bookName;
}

string book::getGenre()
{
	return genre;
}

string book::getAuthor()
{
	return author;
}

bool book::getIsOnHands()
{
	return isOnHands;
}

buyer* book::getBuyer()
{
	return visitor;
}
