#ifndef USER_H
#define USER_H

#include <string>
#include <vector>
#include <stdexcept>
using namespace std;

class User {
private:
    int userId;
    string name;
    vector<int> borrowedBooks;

public:
    User(int id, const string& name)
        : userId(id), name(name) {}

    int getId() const { return userId; }
    string getName() const { return name; }

    void borrowBook(int bookId) {
        borrowedBooks.push_back(bookId);
    }

    void returnBook(int bookId) {
        for (auto it = borrowedBooks.begin(); it != borrowedBooks.end(); ++it) {
            if (*it == bookId) {
                borrowedBooks.erase(it);
                return;
            }
        }
        throw runtime_error("Book not borrowed by user");
    }

    bool hasBook(int bookId) const {
        for (int id : borrowedBooks)
            if (id == bookId)
                return true;
        return false;
    }
};

#endif
