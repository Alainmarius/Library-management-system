#include <iostream>
#include <vector>
#include <string>
using namespace std;

// ---------------- Struct na Library ----------------
struct Book {
    string name;
    int totalCopies;
    int borrowedCopies;
};

vector<Book> library; // ibi bizabika ibitabo byose

// ---------------- Function: Add Book ----------------
void addBook() {
    Book b;
    cin.ignore(); // kugirango input ya mbere itabangamire
    cout << "Enter book name: ";
    getline(cin, b.name);

    cout << "Enter total copies: ";
    cin >> b.totalCopies;

    b.borrowedCopies = 0;

    library.push_back(b);
    cout << "Book added successfully!\n";
}

// ---------------- Main function ----------------
int main() {
    addBook(); // gusuzuma niba Add Book function ikora
    return 0;
}