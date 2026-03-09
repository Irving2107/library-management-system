#include <iostream>
#include <fstream>
#include <limits>
#include <cstdlib>
#include <string>
#include <cmath>
#include <ios>
using namespace std;

// struct
typedef struct book_t
{
	string title;
	string author;
	int isbn;
	int availability;
	float price;
} book;
// function declaration
void add_book(book library[], int &count);
void show_book(book library[], int count);
void list_book(book library[], int count, string user_author_input);
int find_book(book library[], int count, int user_input_isbn);
int costliest_book(book library[], int count);
int borrow_book(book library[], string user_title_input, int count);
void delete_book(book library[], int user_isbn_input, int &count);
int compare_book(book library[], int index1, int index2, int count);
void edit_book(book library[], int count, int input_isbn, string input_title, string input_author, int input_availability, float input_price, int user_isbn);
void sort_books_by_price(book library[], int count);
void save_books(book library[], int count);

int main()
{
	// variable, book type array, library, and input file stream declaration
	int count, found, i, costliest, availability, input_availability, input_price;
	int index1, index2, book_comparison;
	int user_input_isbn, input_isbn, user_isbn;
	char ch;
	string user_author_input, input_author;
	string user_title_input, input_title;
	book library[20];
	ifstream in;
	in.open("input.txt");
	// first int value from file in to count
	in >> count;

	// this loop reads and stores values in the book array library
	for (i = 0; i < count; i++)
	{
		in.ignore(numeric_limits<streamsize>::max(), '\n');
		getline(in, library[i].title);
		getline(in, library[i].author);
		in >> library[i].isbn;
		in >> library[i].availability;
		in >> library[i].price;
	}
	in.close();

	while (1)
	{
		// menu
		cout << "Add a book (A or a)" << endl;
		cout << "Show all books (S or s)" << endl;
		cout << "List books of a given author (L or l)" << endl;
		cout << "Find a book by ISBN_no (F or f)" << endl;
		cout << "Display the costliest (P or p)" << endl;
		cout << "Check availability to borrow by title (B or b)" << endl;
		cout << "Delete by ISBN_no (D or d)" << endl;
		cout << "Compare two books (C or c)" << endl;
		cout << "Edit a book by ISBN_no (E or e)" << endl;
		cout << "Sort books by price (R or r)" << endl;
		cout << "Exit (X or x)" << endl;
		// takes user choice as input in a char type variable
		cin >> ch;
		ch = tolower(ch);

		switch (ch)
		{
		case 'a':
			if (count >= 20)
			{
				cout << "Library is full. Cannot add more books." << endl; // new
			}
			else
			{
				add_book(library, count);
			}

			break;

		case 's':
			show_book(library, count);

			break;

		case 'l':
			cout << "What author are you looking for? " << endl;
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			getline(cin, user_author_input);
			list_book(library, count, user_author_input);

			break;

		case 'f':
			cout << "Please enter ISBN: " << endl;
			while (!(cin >> user_input_isbn))
			{
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Please enter a valid ISBN number: " << endl;
			}
			found = find_book(library, count, user_input_isbn);
			if (found == -1)
			{
				cout << "Book not found." << endl;
			}
			else
			{
				cout << library[found].title << endl;
				cout << library[found].author << endl;
				cout << library[found].isbn << endl;
				cout << library[found].availability << endl;
				cout << library[found].price << endl;
			}

			break;

		case 'p':
			costliest = costliest_book(library, count);
			cout << "Name of the book: " << library[costliest].title << endl;
			cout << "Cost: " << library[costliest].price << endl;

			break;

		case 'b':
			cout << "Name of the book: " << endl;
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			getline(cin, user_title_input);
			availability = borrow_book(library, user_title_input, count);
			if (availability == 0)
			{
				cout << "Available" << endl;
			}
			else if (availability == 1)
			{
				cout << "Not Available" << endl;
			}
			else
			{
				cout << "Not in library" << endl;
			}

			break;

		case 'd':
			cout << "Please enter ISBN: " << endl;
			while (!(cin >> user_input_isbn))
			{
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Please enter a valid ISBN number: " << endl;
			}
			found = find_book(library, count, user_input_isbn);

			if (found == -1)
			{
				cout << "Delete unsuccessful: The book is not in the library." << endl;
			}
			else
			{
				delete_book(library, user_input_isbn, count);
				cout << "Delete successful" << endl;
			}

			break;

		case 'c':
			cout << "Please enter two indices of the array that you want to compare: " << endl;
			cin >> index1 >> index2;
			while ((index1 < 0) || (index2 < 0))
			{
				cout << "Please choose indeces contained in the library" << endl;
				cin >> index1 >> index2;
			}

			book_comparison = compare_book(library, index1, index2, count);

			if (book_comparison == 0)
			{
				cout << "They are the same" << endl;
			}
			else
			{
				cout << "They are not the same" << endl;
			}

			break;

		case 'e':
			cout << "Please enter ISBN: " << endl;
			while (!(cin >> input_isbn))
			{
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Please enter a valid ISBN number: " << endl;
			}
			found = find_book(library, count, input_isbn);

			if (found == -1)
			{
				cout << "Book not found." << endl;
			}
			else
			{
				cout << "Enter title: " << endl;
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				getline(cin, input_title);
				cout << "Enter author name: " << endl;
				getline(cin, input_author);

				cout << "Enter ISBN: " << endl;
				while (!(cin >> user_isbn))
				{
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Please enter a valid ISBN number: " << endl;
				}

				cout << "Enter availability (0 = available, 1 = not available): " << endl;
				while (!(cin >> input_availability))
				{
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Please enter a valid availability value (0 or 1): " << endl;
				}

				cout << "Enter price: " << endl;
				while (!(cin >> input_price))
				{
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Please enter a valid price: " << endl;
				}

				edit_book(library, count, input_isbn, input_title, input_author, input_availability, input_price, user_isbn);
			}
			break;

		case 'r':
			sort_books_by_price(library, count); // new function to sort the books in the library by price in ascending order
			show_book(library, count);

			break;

		case 'x':
			save_books(library, count); // new function to save the books in the library to an output file when the user exits the program
			exit(0);

		default:
			cout << "Please enter a valid input" << endl;
		}
	}

	return 0;
}

// function definitions
void add_book(book library[], int &count)
{
	int i = count;

	cout << "Enter title: " << endl;
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	getline(cin, library[i].title);
	cout << "Enter author name: " << endl;
	getline(cin, library[i].author);

	cout << "Enter ISBN: " << endl;
	while (!(cin >> library[i].isbn))
	{
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "Please enter a valid ISBN number: " << endl;
	}

	cout << "Enter availability (0 = available, 1 = not available): " << endl;
	while (!(cin >> library[i].availability))
	{
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "Please enter a valid availability value (0 or 1): " << endl;
	}

	cout << "Enter price: " << endl;
	while (!(cin >> library[i].price))
	{
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "Please enter a valid price: " << endl;
	}

	count = count + 1;

	return;
}

void show_book(book library[], int count)
{
	int i;

	for (i = 0; i < count; i++)
	{
		cout << library[i].title << endl;
		cout << library[i].author << endl;
		cout << library[i].isbn << endl;
		cout << library[i].availability << endl;
		cout << library[i].price << endl;
	}

	return;
}

void list_book(book library[], int count, string user_author_input)
{
	int found = -1, i;

	for (i = 0; i < count; i++)
	{
		if (library[i].author == user_author_input)
		{
			cout << "Title: " << library[i].title << endl;
			found = i;
		}
	}

	if (found == -1)
	{
		cout << "No books found." << endl;
	}

	return;
}

int find_book(book library[], int count, int user_input_isbn)
{
	int i;

	for (i = 0; i < count; i++)
	{
		if (library[i].isbn == user_input_isbn)
		{
			return i;
		}
	}

	return -1;
}

int costliest_book(book library[], int count)
{
	int i, flag;
	float costliest;
	costliest = library[0].price;

	for (i = 0; i < count; i++)
	{
		if (library[i].price > costliest)
		{
			costliest = library[i].price;
		}

		if (library[i].price == costliest)
		{
			flag = i;
		}
	}

	return flag;
}

int borrow_book(book library[], string user_title_input, int count)
{
	int flag = -1, i = 0;

	for (i = 0; i < count; i++)
	{
		if (user_title_input == library[i].title)
		{
			if (library[i].availability == 0)
			{
				flag = 0;
			}
			else
			{
				flag = 1;
			}
		}
	}

	return flag;
}

void delete_book(book library[], int user_isbn_input, int &count)
{
	int i = 0, j = 0;
	int delete_isbn, delete_available;
	string delete_title, delete_author;
	float delete_price;

	for (i = 0; i < count; i++)
	{
		if (user_isbn_input == library[i].isbn)
		{
			for (j = i; j < count; j++)
			{
				library[j] = library[j + 1];
			}
		}
	}

	count = count - 1;

	return;
}

int compare_book(book library[], int index1, int index2, int count)
{
	int book_comparison;

	if ((library[index1].title == library[index2].title) && (library[index1].author == library[index2].author) && (library[index1].isbn == library[index2].isbn) && (library[index1].availability == library[index2].availability) && (library[index1].price == library[index2].price))
	{
		book_comparison = 0;
	}
	else
	{
		book_comparison = 1;
	}

	return book_comparison;
}

void edit_book(book library[], int count, int input_isbn, string input_title, string input_author, int input_availability, float input_price, int user_isbn)
{
	int i;

	for (i = 0; i < count; i++)
	{
		if (input_isbn == library[i].isbn)
		{
			library[i].title = input_title;
			library[i].author = input_author;
			library[i].isbn = user_isbn;
			library[i].availability = input_availability;
			library[i].price = input_price;
		}
	}
	return;
}

// Changes made after final

void save_books(book library[], int count)
{
	ofstream out("output.txt");

	out << count << endl;

	for (int i = 0; i < count; i++)
	{
		out << library[i].title << endl;
		out << library[i].author << endl;
		out << library[i].isbn << endl;
		out << library[i].availability << endl;
		out << library[i].price << endl;
	}

	out.close();
}

void sort_books_by_price(book library[], int count)
{
	for (int i = 0; i < count - 1; i++)
	{
		for (int j = 0; j < count - i - 1; j++)
		{
			if (library[j].price > library[j + 1].price)
			{
				book temp = library[j];
				library[j] = library[j + 1];
				library[j + 1] = temp;
			}
		}
	}

	cout << "Books sorted by price (lowest to highest)." << endl;
}

// Added validation for adding books to the library, editing books, deleting books, and comparing books.
// Added a function to save the books in the library to an output file when the user exits the program
// Added a function to sort the books by price.