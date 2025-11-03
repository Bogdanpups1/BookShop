#include <iostream>
#include <string>
#include "book.h"
#include "assortment.h"
#include "buyer.h"
using namespace std;

int main()
{
	assortment library;
	int choice;

	while (true)
	{
		cout << "Enter the operation: " << endl;
		cout << "1)Add book" << endl;
		cout << "2)Find book by name" << endl;
		cout << "3)Find book by genre" << endl;
		cout << "4)Find book by author" << endl;
		cout << "5)Show all" << endl;
		cout << "6)Show all time buyer" << endl;
		cout << "7)Return book" << endl;
		cin >> choice;

		try
		{
			switch (choice)
			{
			case 1: {
				string name, genre, author, surname;
				bool isOnHands;
				int id;
				char option;
				cout << "Enter book name: " << endl;
				cin.ignore();
				getline(cin, name);
				cout << "Enter book genre: " << endl;
				getline(cin, genre);
				cout << "Enter boor author: " << endl;
				getline(cin, author);

				cout << "Someone take it?(y/n)?" << endl;
				cin >> option;
				if (option == 'y' || option == 'Y' || option == 'yes' || option == 'Yes')
				{
					isOnHands = true;
				}
				else if (option == 'n' || option == 'N' || option == 'no' || option == 'No')
				{
					isOnHands = false;
				}

				buyer* buyer = nullptr;
				if (isOnHands)
				{
					cout << "Enter your surname: " << endl;
					cin.ignore();
					getline(cin, surname);
					cout << "Enter your id: " << endl;
					cin >> id;

					buyer = library.addBuyerToLibrary(surname, id);
					if (!buyer->canTakeBook())
					{
						throw "You can have only 3 book!";
					}
					else
					{
						buyer->addBook();
					}
				}
				book book(name, author, genre, isOnHands, buyer);
				library.addBookToLibrary(book);
				break;
			}
			case 2: {
				string search;
				cout << "Enter name of book you want find:" << endl;
				cin.ignore();
				getline(cin, search);
			}
			case 3:
				throw "Nuh huh!";
			case 4:
				throw "Nuh huh!";
			case 5:
				library.showAllBooks();
				break;
			case 6:
				throw "Nuh huh!";
			case 7:
				throw "Nuh huh!";
			default:
				throw "Nuh huh!";
			}
		}
		catch (const char* str)
		{
			cout << "Catch exception " << str << endl;
		}

	}
}