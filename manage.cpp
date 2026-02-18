#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Book {
    string name;
    int totalCopies;
    int borrowedCopies;
};

vector<Book> library;

// --------------- Add Book ----------------
void addBook() {
    Book b;
    cin.ignore();
    cout << "Enter book name: ";
    getline(cin, b.name);

    cout << "Enter total copies: ";
    cin >> b.totalCopies;

    b.borrowedCopies = 0;
    library.push_back(b);
    cout << "Book added successfully!\n";
}

// --------------- View Books ----------------
void viewBooks() {
    if (library.empty()) {
        cout << "No books in library.\n";
        return;
    }
    cout << "\n===== Library Books =====\n";
    for (int i = 0; i < library.size(); i++) {
        cout << "Book " << i + 1 << ":\n";
        cout << "Name: " << library[i].name << endl;
        cout << "Total Copies: " << library[i].totalCopies << endl;
        cout << "Borrowed: " << library[i].borrowedCopies << endl;
        cout << "Remaining: " << library[i].totalCopies - library[i].borrowedCopies << endl;
        cout << "-------------------------\n";
    }
}

// --------------- Search Book ----------------
int findBook(string name) {
    for (int i = 0; i < library.size(); i++) {
        if (library[i].name == name)
            return i;
    }
    return -1;
}

// --------------- Borrow Book ----------------
void borrowBook() {
    cin.ignore();
    string name;
    cout << "Enter book name to borrow: ";
    getline(cin, name);

    int index = findBook(name);
    if (index == -1) {
        cout << "Book not found!\n";
        return;
    }
    if (library[index].borrowedCopies < library[index].totalCopies) {
        library[index].borrowedCopies++;
        cout << "Book borrowed successfully!\n";
    } else {
        cout << "No copies left to borrow!\n";
    }
}

// --------------- Return Book ----------------
void returnBook() {
    cin.ignore();
    string name;
    cout << "Enter book name to return: ";
    getline(cin, name);

    int index = findBook(name);
    if (index == -1) {
        cout << "Book not found!\n";
        return;
    }
    if (library[index].borrowedCopies > 0) {
        library[index].borrowedCopies--;
        cout << "Book returned successfully!\n";
    } else {
        cout << "No borrowed copies to return!\n";
    }
}

// --------------- Delete Book ----------------
void deleteBook() {
    cin.ignore();
    string name;
    cout << "Enter book name to delete: ";
    getline(cin, name);

    int index = findBook(name);
    if (index == -1) {
        cout << "Book not found!\n";
        return;
    }

    library.erase(library.begin() + index);
    cout << "Book deleted successfully!\n";
}

// --------------- Main Menu ----------------
int main() {
    int choice;

    do {
        cout << "\n===== LIBRARY MENU =====\n";
        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Borrow Book\n";
        cout << "4. Return Book\n";
        cout << "5. Delete Book\n";
        cout << "6. Search Book\n";
        cout << "7. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: viewBooks(); break;
            case 3: borrowBook(); break;
            case 4: returnBook(); break;
            case 5: deleteBook(); break;
            case 6: {
                cin.ignore();
                string name;
                cout << "Enter book name to search: ";
                getline(cin, name);
                int index = findBook(name);
                if (index == -1)
                    cout << "Book not found!\n";
                else
                    cout << "Book found: " << library[index].name << ", Total: " 
                         << library[index].totalCopies << ", Borrowed: " 
                         << library[index].borrowedCopies << endl;
                break;
            }
            case 7: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while (choice != 7);

    return 0;
}