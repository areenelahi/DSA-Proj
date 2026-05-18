#include <iostream>
#include <stack>
#include <string>
using namespace std;

string books[] = {"English", "Mathematics", "Physics", "Computer", "Biology","Urdu","Islamiat","Stats"};
int bookIDs[] = {101, 102, 103, 104, 105,106,107,108};
bool available[] = {true, true, true, true, true,true,true,true};

stack<string> returnedBooks;

void displayBooks() 
{
    cout << "AVAILABLE BOOKS"<<endl;
    for (int i = 0; i < 8; i++) {
        cout << bookIDs[i] << " - " << books[i] << " - ";
        if (available[i])
            cout << "Available"<<endl;
        else
            cout << "Issued"<<endl;
    }
}


void searchBook(string name) {
    bool found = false;

    for (int i = 0; i < 8; i++) {
        if (books[i] == name) 
		{
            cout << "Book Found!"<<endl;
            cout << "Book ID: " << bookIDs[i] << endl;
            cout << "Status: ";
            if (available[i])
                cout << "Available"<<endl;
            else
                cout << "Issued"<<endl;
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Book not found!"<<endl;
}

void issueBook(string name) 
{
    for (int i = 0; i < 8; i++)
	{
        if (books[i] == name)
		 {
         if (available[i]) 
		 {
                available[i] = false;
                cout << name << " issued successfully."<<endl;
            } 
			else
			 {
                cout << "Book already issued."<<endl;
            }
            return;
        }
    }
    cout << "Book not found."<<endl;
}

void returnBook(string name) {
    for (int i = 0; i < 8; i++) {
        if (books[i] == name) {
            available[i] = true;
            returnedBooks.push(name);
            cout << name << " returned successfully."<<endl;
            return;
        }
    }
    cout << "Book not found."<<endl;
}

void sortBooks() 
{
    for (int i = 0; i < 7; i++) 
	{
        for (int j = 0; j < 7 - i; j++) 
		{
            if (books[j] > books[j + 1]) 
			{
                swap(books[j], books[j + 1]);
                swap(bookIDs[j], bookIDs[j + 1]);
                swap(available[j], available[j + 1]);
            }
        }
    }
    cout << "Books sorted successfully!"<<endl;
}

void showReturnedBooks()
 {
    if (returnedBooks.empty()) 
	{
        cout << "No books have been returned yet."<<endl;
        return;
    }

    stack<string> temp = returnedBooks;

    cout << "RETURNED BOOKS HISTORY";
    while (!temp.empty()) {
        cout << temp.top() << endl;
        temp.pop();
    }
}

void countAvailableBooks() {
    int count = 0;

    for (int i = 0; i < 8; i++) {
        if (available[i]) {
            count++;
        }
    }

    cout << "Total Available Books: " << count << endl;
}

int main() {
    int choice;
    string bookName;

    do {
        cout << "LIBRARY MANAGEMENT SYSTEM "<<endl;
        cout << "1. Display Books"<<endl;
        cout << "2. Search Book"<<endl;
        cout << "3. Issue Book"<<endl;
        cout << "4. Return Book"<<endl;
        cout << "5. Sort Books"<<endl;
        cout << "6. Show Returned Books History: "<<endl;
        cout << "7. Total Available Books"<<endl;
        cout << "8. Exit"<<endl;
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                displayBooks();
                break;

            case 2:
                cout << "Enter book name: ";
                getline(cin, bookName);
                searchBook(bookName);
                break;

            case 3:
                cout << "Enter book name to issue: ";
                getline(cin, bookName);
                issueBook(bookName);
                break;

            case 4:
                cout << "Enter book name to return: ";
                getline(cin, bookName);
                returnBook(bookName);
                break;

            case 5:
                sortBooks();
                break;

            case 6:
                showReturnedBooks();
                break;

            case 7:
                countAvailableBooks();
                break;

            case 8:
                cout << "Program exited successfully."<<endl;
                break;

            default:
                cout << "Invalid choice!"<<endl;
        }

    } while (choice != 8);

    return 0;
}
