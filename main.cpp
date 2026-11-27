#include <iostream>
#include <string>
using namespace std;

struct Book {
    string name;
    double price;
    int pages;
};

// Display books
void displayBooks(Book books[], int n) {
    cout << "\nBook Name\tPrice\tPages\n";
    cout << "———————————\n";

    for (int i = 0; i < n; i++) {
        cout << books[i].name << "\t"
             << books[i].price << "\t"
             << books[i].pages << endl;
    }
}

// Insertion Sort by Price
void sortByPrice(Book books[], int n) {
    for (int i = 1; i < n; i++) {
        Book key = books[i];
        int j = i - 1;

        while (j >= 0 && books[j].price > key.price) {
            books[j + 1] = books[j];
            j—;
        }

        books[j + 1] = key;
    }
}

// Insertion Sort by Pages
void sortByPages(Book books[], int n) {
    for (int i = 1; i < n; i++) {
        Book key = books[i];
        int j = i - 1;

        while (j >= 0 && books[j].pages > key.pages) {
            books[j + 1] = books[j];
            j—;
        }

        books[j + 1] = key;
    }
}

int main() {
    const int n = 5;

    Book books[n] = {
        {"Python", 250, 300},
        {"Java", 180, 450},
        {"Cpp", 150, 200},
        {"Flutter", 300, 350},
        {"Algorithms", 200, 500}
    };

    int choice;

    cout << "===== BOOK STORE =====\n";
    cout << "1. Display All Books\n";
    cout << "2. Sort Books By Price\n";
    cout << "3. Sort Books By Pages\n";
    cout << "Enter your choice: ";

    cin >> choice;

    switch (choice) {
    case 1:
        displayBooks(books, n);
        break;

    case 2:
        sortByPrice(books, n);
        cout << "\nBooks Sorted By Price:\n";
        displayBooks(books, n);
        break;

    case 3:
        sortByPages(books, n);
        cout << "\nBooks Sorted By Pages:\n";
        displayBooks(books, n);
        break;

    default:
        cout << "Invalid Choice!\n";
    }

    return 0;
}