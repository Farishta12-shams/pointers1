//
// Created by farishta989673 on 3/10/2026.
//

#ifndef POINTERS_BOOKCLASS_H
#define POINTERS_BOOKCLASS_H


class BookClass {
};


#endif //POINTERS_BOOKCLASS_H
#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    double price;

public:
    Book(string t, string a, double p) {
        title = t;
        author = a;
        price = p;
    }

    void displayInfo() const {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: $" << price << endl;
        cout << "------------------" << endl;
    }
};

#endif