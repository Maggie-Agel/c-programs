#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <stdexcept>
using namespace std;

class Book {
private:
    int id;
    string title;
    string author;
    bool isAvailable;

public:
    Book(int id, const string& title, const string& author)
        : id(id), title(title), author(author), isAvailable(true) {}

    int getId() const { return id; }
    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    bool available() const { return isAvailable; }

    void borrowBook() {
        if (!isAvailable)
            throw runtime_error("Book already borrowed");
        isAvailable = false;
    }

    void returnBook() {
        isAvailable = true;
    }
};

#endif
