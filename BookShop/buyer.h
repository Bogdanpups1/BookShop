using namespace std;
#include <iostream>

#pragma once
class buyer
{
	string surname;
	int id;
	int bookOnHandsCount;
public:
	buyer();
	buyer(string s, int i);
	string getSurname();
	int getId();
	int getBookOnHandsCount();
	bool canTakeBook();
	void addBook();
	void returnBook();
};

