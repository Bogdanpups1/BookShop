#include "assortment.h"

assortment::assortment()
{
	ptr = nullptr;
	visitors = nullptr;
	count = 0;
	visitorsCount = 0;
}

buyer* assortment::addBuyerToLibrary(string s, int id)
{
	for (int i = 0; i < visitorsCount; i++)
	{
		if (visitors[i].getSurname() == s && visitors[i].getId() == id)
		{
			return &visitors[i];
		}
	}

	if (visitors == nullptr)
	{
		visitors = new buyer[visitirsSize];
		visitors[0] = buyer(s, id);
		visitorsCount++;
	}
	else if (visitorsCount >= visitirsSize)
	{
		int newSize = visitirsSize * 2;
		buyer* visitorsUpdate = new buyer[newSize];
		for (int i = 0; i < visitorsCount; i++)
		{
			visitorsUpdate[i] = visitors[i];
		}
		delete[] visitors;
		visitors = visitorsUpdate;
		visitirsSize = newSize;
		visitors[visitorsCount] = buyer(s, id);
		visitorsCount++;
	}
	else
	{
		visitors[visitorsCount] = buyer(s, id);
		visitorsCount++;
	}
	return &visitors[visitorsCount - 1];
}

void assortment::addBookToLibrary(book& obj)
{
	if (ptr == nullptr)
	{
		ptr = new book[size];
		ptr[0] = obj;
		count++;
	}
	else if (count >= size)
	{
		int newSize = size * 2;
		book* prtUpdate = new book[newSize];
		for (int i = 0; i < count; i++)
		{
			prtUpdate[i] = ptr[i];
		}
		delete[] ptr;
		ptr = prtUpdate;
		size = newSize;
		ptr[count] = obj;
		count++;
	}
	else
	{
		ptr[count] = obj;
		count++;
	}
}

int assortment::searchByName(string n)
{
	for (int i = 0; i < count; i++)
	{
		if (ptr[i].getBookName() == n)
		{
			return i;
		}
	}
	return -1;
}

int assortment::serchByGenre(string n)
{
	for (int i = 0; i < count; i++)
	{
		if (ptr[i].getGenre() == n)
		{
			return i;
		}
	}
	return -1;
}

int assortment::serchByAuthor(string n)
{
	for (int i = 0; i < count; i++)
	{
		if (ptr[i].getAuthor() == n)
		{
			return i;
		}
	}
	return -1;
}

void assortment::showAllBooks()
{
	cout << "---------------------------------------Assortement---------------------------------------" << endl;
	for (int i = 0; i < count; i++)
	{
		cout << "Book name: " << ptr[i].getBookName() << endl;
		cout << "Book author: " << ptr[i].getAuthor() << endl;
		cout << "Book genre: " << ptr[i].getGenre() << endl;
		if (ptr[i].getIsOnHands())
		{
			cout << "Status: On hands" << endl;

			if (ptr[i].getBuyer() != nullptr)
			{
				cout << "Buyer surname: " << ptr[i].getBuyer()->getSurname() << endl;
				cout << "Buyer id: " << ptr[i].getBuyer()->getId() << endl;
			}
			else
			{
				cout << "Buyer: unknown" << endl;
			}
		}
		else
		{
			cout << "Status: Available" << endl;
		}
		cout << endl;
	}
	cout << "-----------------------------------------------------------------------------------------" << endl;
}

