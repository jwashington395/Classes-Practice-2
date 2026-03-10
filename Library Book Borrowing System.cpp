#include <iostream>
#include <string>
using namespace std;

class LibraryBook 
{
	private:
		string book_title;
		int copies_available;
	public:
		LibraryBook() 
		{
			book_title = "C++ Basics";
			copies_available = 3;
		}

		void borrow_book() 
		{
			if (copies_available > 0) 
			{
				copies_available -= 1;
			}
			else 
			{
				cout << "Not available!" << endl;
				copies_available = 0;
			}
		}

		void set_title(string title) 
		{
			if (title.size() > 0)
			{
				book_title = title;
			}
		}

		string get_title() 
		{
			return book_title;
		}

		int get_copies() 
		{
			return copies_available;
		}

};

int main() 
{
	LibraryBook book_1;

	string input_title;
	int borrow_count;

	cout << "Enter Book Title: ";
	cin >> input_title;

	cin.ignore();
	cout << "Enter number of books to borrow: ";
	cin >> borrow_count;

	book_1.set_title(input_title);

	for (int index = 0; index < borrow_count; index++) 
	{
		book_1.borrow_book();
	}

	cout << "Title: " << book_1.get_title() << endl;
	cout << "Copies left: " << book_1.get_copies() << endl;

	return 0;
}