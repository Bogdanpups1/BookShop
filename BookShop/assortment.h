#include <iostream>
using namespace std;
#include "book.h"

#pragma once
class assortment
{
	book* ptr;
	buyer* visitors;
	int size = 4;
	int visitirsSize = 4;
	int visitorsCount;
	int count;
public:
	assortment();
	buyer* addBuyerToLibrary(string s, int id);
	void addBookToLibrary(book& obj);
	int searchByName(string n);
	int serchByGenre(string n);
	int serchByAuthor(string n);
	void showAllBooks();
};

