#include <iostream>
#include <map>      // for std::map (key-value pairs)
#include <string>   // for std::string
#include <vector>   // for std::vector (dynamic array)
#include <algorithm> // for std::find
using namespace std;

// ================== Book Class ====================
class Book {
    string title;     // Title of the book
    string DateBook;  // Release date of the book
    string AutName;   // Author's name
    int PageNum;      // Number of pages

public:
    Book() {} // Default constructor (does nothing)

    // Constructor with values
    Book(string Title, string BookDate, string autName, int pageNum) {
        title = Title;
        DateBook = BookDate;
        AutName = autName;
        PageNum = pageNum;
    }

    // Getter methods marked as 'const' because they do not change anything
    string gettitle() const 
    { 
        return title;
    }
    string getDateBook() const 
    {
        return DateBook; 
    }
    string getAutName() const 
    { 
        return AutName; 
    }
    int getPageNum() const 
    { 
        return PageNum; 
    }

    // Function to add book details from user input
    void addBook() 
    {
        cout << "Enter the title of Book: ";
        cin >> title;
        cout << "Enter the release date of the book: ";
        cin >> DateBook;
        cout << "Enter the author of the Book: ";
        cin >> AutName;
        cout << "Enter the page of the book: ";
        cin >> PageNum;
    }

    // Function to display book details
    void BookDetails() const 
    {
        cout << "Title: " << title << endl;
        cout << "Date Published: " << DateBook << endl;
        cout << "Author: " << AutName << endl;
        cout << "Page Number: " << PageNum << endl;
    }
};

// =================== Member Class ================
class Member {
private:
    string Mname;  // Member first name
    string SMname; // Member surname
    long Phname;   // Phone number

    vector<string> MemBorrow; // Stores borrowed books

public:
    vector<string> MemStorage; // Stores all members for display

    Member() {} // Default constructor

    // Constructor with values
    Member(string mName, string smName, long Pname) 
    {
        Mname = mName;
        SMname = smName;
        Phname = Pname;
    }

    // Getter methods
    string getMname() const 
    {
        return Mname; 
    }
    string getSMname() const
    { 
        return SMname; 
    }
    long getPHname() const 
    { 
        return Phname; 
    }

    // ================= Borrow Function ========================
    void Borrow(map<int, Book>& Library) 
    {

        // Library is passed by reference so we can access all books
        cout << "Rules: cannot borrow more than five books" << endl;

        string fname = Mname + SMname; // Combined first name + surname

        int BorOp = 0;  // Borrow option (1-4)
        string BorName; // Name input for verification

        // Display all books in the Library
        cout << "These are the books available:" << endl;

        for (const auto& DisLib : Library) 
        {
            const Book& b = DisLib.second; // Use const reference to avoid copying
            // DisLib.first -> key (book ID)
            // DisLib.second -> value (Book object)
            cout << "ID: " << DisLib.first
                << "  |  Title: " << b.gettitle()
                << "  |  Author: " << b.getAutName()
                << "  |  Pages: " << b.getPageNum() << endl;
        }

        // Display borrowing menu
        cout << "Options:\n1. Borrow a book\n2. See borrowed books\n3. Return a book\n4. Exit\n";
        cin >> BorOp;

        // Borrow a book
        if (BorOp == 1)
        { 
            int BorrowOption;
            cout << "Pick which book you wish to borrow (Enter the ID): ";
            cin >> BorrowOption;

            cout << "Enter your name: ";
            cin >> BorName;

            if (BorName == fname) { // Check member name

                auto it = Library.find(BorrowOption); // Search book by ID

                if (it != Library.end()) { // If found (not equal to Library.end())

                    if (MemBorrow.size() < 5) // Max 5 books
                    { 

                        MemBorrow.push_back(it->second.gettitle()); // Add title to borrowed list

                        cout << "Book borrowed successfully.\n";
                    }
                    else {
                        cout << "Cannot borrow more than 5 books.\n";
                    }
                }
                else {
                    cout << "Book ID not found.\n";
                }
            }
        }

        // Display borrowed books
        else if (BorOp == 2) 
        { 
            cout << "Enter your name: ";

            cin >> BorName;

            if (BorName == fname)
            {
                cout << "Books you have borrowed:\n";

                for (const string& bookTitle : MemBorrow)

                    cout << bookTitle << endl;
            }
        }

        // Return a book
        else if (BorOp == 3) 
        { 
            cout << "Enter your name: ";

            cin >> BorName;

            if (BorName == fname) 
            {
                cout << "Books you have borrowed:\n";

                for (const string& bookTitle : MemBorrow)

                    cout << bookTitle << endl;

                cout << "Enter the title to return: ";

                string returnBook;

                cin >> returnBook;

                auto it = find(MemBorrow.begin(), MemBorrow.end(), returnBook); // Search in borrowed list

                if (it != MemBorrow.end()) { // If found

                    MemBorrow.erase(it); // Remove from borrowed list

                    cout << "Book returned successfully.\n";
                }
                else {
                    cout << "Book not found in your borrowed list.\n";
                }
            }
        }

        // Exit borrowing
        else if (BorOp == 4)
        { 
            cout << "Exiting borrow menu.\n";
        }

        else
        {
            cout << "Invalid option entered.\n";
        }
    }

    // Add a new member
    void AddMember()
    {
        cout << "Enter your name: ";
        cin >> Mname;
        cout << "Enter your surname: ";
        cin >> SMname;
        cout << "Enter your phone number: ";
        cin >> Phname;

        string MemDetails = "Name: " + Mname + " Surname: " + SMname + " Phone Number: " + to_string(Phname);

        MemStorage.push_back(MemDetails); // Save member details
    }

    // Display all members
    void DisplayMember() 
    {
        cout << "List of members:\n";

        int I = 1;

        for (string DisMem : MemStorage) 
        {
            cout << I << ". " << DisMem << endl;
            I++;
        }
    }
};

// ==================== Librarian Class=======================
class Librarian 
{
private:
    string Libname; // Name of librarian

    vector<string> Lib_details; // Store all librarian names

public:
    Librarian() {}
    Librarian(string fname, vector<string> Details) 
    {
        Libname = fname;
        Lib_details = Details;
    }

    // Add a new librarian
    void AddLibDetails()
    {
        cout << "Enter your name and surname: ";
        cin >> Libname;
        Lib_details.push_back(Libname);
    }

    // Display all librarians
    void DisplayLibririans()
    {
        int i = 1;
        cout << "Details of Librarians:\n";
        for (string DisLib : Lib_details) 
        {
            cout << i << ". " << DisLib << endl;
            i++;
        }
    }

    // Add book to Library
    void EnterBook(map<int, Book>& Library, int& bookId) 
    {
        Book libBookadd;
        libBookadd.addBook();
        Library[bookId++] = libBookadd; // Add book with a new ID
    }
};

// =================== Main Function ==========================
int main()
{

//Declare variables
    int choice;
    string password;
    int i = 1; // Book ID counter


 // Declaring and creating a Map(I used a c++ version of a dictionary(c#))
    map<int, Book> Library; // Key = Book ID, Value = Book object

    

//Declaring objects from classes
    Book book; // default book
    Member member;
    Librarian lib;


//This is to ensure that the book details will be stored inside the Map function and the i is the ID. {1,2,3}
    Library[i++] = book;

    cout << "Welcome to Mutsa Library System\n";
    do {
        cout << "\nMenu:\n";

        cout << "1. Librarian System\n2. Borrow books\n3. Become a member\n4. Membership details\n5. Exit\n";

        cin >> choice;

        switch (choice) 
        {
        case 1: // Librarian section
            cout << "Enter password: ";
            cin >> password;
            if (password == "123_NewKnowledge") {
                int option;
                do 
                {
                    cout << "1. Add Librarian\n2. Display Librarians\n3. Add Book\n4. Exit Librarian System\n";
                    cin >> option;
                    switch (option) 
                    {
                    case 1: 
                        lib.AddLibDetails();
                        break;

                    case 2:
                        lib.DisplayLibririans(); 
                        break;

                    case 3:
                        lib.EnterBook(Library, i);
                        break;

                    case 4: 
                        cout << "Exited Librarian System\n";
                        break;

                    default:
                        cout << "Invalid number\n"; 
                        break;

                    }
                } while (option != 4);
            }
            else 
            {
                cout << "Wrong password. Access denied.\n";
            }
            break;

        case 2:

            member.Borrow(Library); 
            break; // Borrow books

        case 3: 

            member.AddMember(); // Add member
            break; 
            
        case 4:

            member.DisplayMember(); // Display members
            break; 

        case 5: 

            cout << "Exited Program\n"; 
            break;

        default: 
            cout << "Invalid input\n"; 
            break;

        }
    } while (choice != 5);

    return 0;
}
