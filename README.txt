Library Management System (C++)

Overview
----------
This project is a console-based Library Management System written in C++ that allows users to manage a collection of books through an interactive menu.
The program supports adding, editing, deleting, searching, and displaying books, while also saving and loading library data from files.
The system models each book using a structured data type and stores the collection in an array.
The application demonstrates core computer science concepts such as structured programming, modular functions, file input/output, searching, sorting, and input validation.
This project was created as part of early computer science coursework and expanded with additional improvements to improve usability and program reliability.

Features
----------
The program provides the following functionality:
Add Books – Insert new book records including title, author, ISBN, availability status, and price.
Display All Books – Show the complete library collection.
Search by ISBN – Locate a specific book using its ISBN number.
List Books by Author – Display all books written by a specified author.
Borrow Availability Check – Determine whether a book is available for borrowing.
Edit Book Information – Modify existing book records.
Delete Books – Remove books from the library using their ISBN.
Compare Books – Compare two book records to determine if they are identical.
Find the Costliest Book – Identify the book with the highest price in the collection.
Sort Books by Price – Organize the collection in ascending order based on book price.
Persistent Storage – Load book records from a file and save updates when the program exits.

Improvements Made to the Original Program
----------
Several enhancements were added to improve the program’s robustness and functionality:

Input Validation
User inputs are validated to prevent invalid data from causing runtime errors. The program now checks that:
Numeric fields receive numeric values
Book prices are non-negative
Availability values follow expected constraints
Invalid inputs trigger prompts until valid values are entered.

Sorting Functionality
----------
A sorting feature was added to allow users to organize the library by book price.
This was implemented using a simple sorting algorithm and integrated into the program menu.

Improved User Interaction
----------
Additional prompts and feedback messages were added to make the program easier to use and to clearly indicate when actions such as sorting or deleting books have succeeded.

Technologies Used
----------
C++

Standard Library components:
iostream
fstream
string
limits

Core programming concepts demonstrated:
Struct-based data modeling
Arrays for data storage
Modular function design
File input/output
Searching algorithms
Sorting algorithms
Input validation and error handling
File Structure

Library-Management-System:
Library Management System.cpp   # Main program source code
input.txt                       # Initial library data
output.txt                      # Saved library data after program execution
README.md                       # Project documentation

How the Program Works
----------
When the program starts, it reads existing book data from input.txt.
The user interacts with the program through a menu-driven interface.
Users can perform operations such as adding, editing, searching, or sorting books.
When the program exits, the current state of the library is saved to output.txt.

Example Menu
Add a book (A or a)
Show all books (S or s)
List books of a given author (L or l)
Find a book by ISBN_no (F or f)
Display the costliest (P or p)
Check availability to borrow by title (B or b)
Delete by ISBN_no (D or d)
Compare two books (C or c)
Edit a book by ISBN_no (E or e)
Sort books by price (R or r)
Exit (X or x)
How to Compile and Run
Compile
g++ "Library Management System.cpp" -o library
Run
./library
The program will start and display the interactive menu.

Learning Outcomes
-----------
This project helped reinforce key programming skills including:
Designing structured data models
Writing modular and reusable functions
Managing program data using arrays
Reading from and writing to files
Implementing sorting and searching logic
Improving program reliability with input validation

Future Improvements
-----------
Potential future enhancements include:
Dynamic data structures (e.g., vectors instead of fixed-size arrays)
Faster search using hash maps
Graphical or web-based user interface
Larger dataset support
More advanced sorting and filtering options

Author: Irving Luis-Orozco
Course: CS142 - Intro to programming

Originally created as part of a computer science coursework to demonstrate fundamental programming concepts in C++.