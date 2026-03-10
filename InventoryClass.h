//
// Created by farishta989673 on 3/10/2026.
//

#ifndef POINTERS_INVENTORYCLASS_H
#define POINTERS_INVENTORYCLASS_H

#endif //POINTERS_INVENTORYCLASS_H
#ifndef INVENTORY_H
#define INVENTORY_H

#include <vector>
#include "Book.h"

class Inventory {
private:
    vector<Book*> books;

public:

    void addBook(Book* bookPtr) {
        books.push_back(bookPtr);
    }

    void displayAll() const {
        if (books.empty()) {
            cout << "Inventory is empty.\n";
            return;
        }

        for (size_t i = 0; i < books.size(); i++) {
            cout << "Index: " << i << endl;
            books[i]->displayInfo();
        }
    }

    void removeBook(int index) {
        if (index < 0 || index >= books.size()) {
            cout << "Invalid index.\n";
            return;
        }

        delete books[index];     // free memory
        books.erase(books.begin() + index); // remove from vector
    }

    ~Inventory() {
        for (Book* ptr : books) {
            delete ptr;
        }
        cout << "Inventory destructor called. Memory cleaned.\n";
    }
};

#endif