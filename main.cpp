#include <iostream>
#include "Inventory.h"

using namespace std;

int main() {

    Inventory store;

    int choice;

    while (true) {

        cout << "\n===== BOOK INVENTORY MENU =====\n";
        cout << "1. Add New Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Remove Book\n";
        cout << "4. Quit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {

            string title, author;
            double price;

            cin.ignore();

            cout << "Enter title: ";
            getline(cin, title);

            cout << "Enter author: ";
            getline(cin, author);

            cout << "Enter price: ";
            cin >> price;

            Book* newBook = new Book(title, author, price);
            store.addBook(newBook);

        }

        else if (choice == 2) {
            store.displayAll();
        }

        else if (choice == 3) {

            int index;
            cout << "Enter index to remove: ";
            cin >> index;

            store.removeBook(index);
        }

        else if (choice == 4) {
            cout << "Exiting program...\n";
            break;
        }

        else {
            cout << "Invalid choice.\n";
        }
    }

    return 0;
}