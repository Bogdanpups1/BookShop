#include <iostream>
using namespace std;
#include "buyer.h"

#pragma once
class book
{
	string bookName;
	string author;
	string genre;
	bool isOnHands;
	buyer* visitor;
public:
	book();
	book(string name, string a, string g, bool check, buyer* b);
	string getBookName();
	string getGenre();
	string getAuthor();
	bool getIsOnHands();
	buyer* getBuyer();
};
