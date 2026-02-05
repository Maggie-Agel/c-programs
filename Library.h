#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include "User.h"
#include <vector>
#include <stdexcept>
using namespace std;

class Library {
private:
    vector<Book> books;
    vector<User> users;

    Book& findBook(int id) {
        for (auto& book : books)
            if (book.getId() == id)
                return book;
        throw runtime_error("Book not found");
    }

    User& findUser(int id) {
        for (auto& user : users)
            if (user.getId() == id)
                return user;
        throw std::runtime_error("User not found");
    }

public:
    void addBook(const Book& book) {
        books.push_back(book);
    }

    void removeBook(int bookId) {
        for (auto it = books.begin(); it != books.end(); ++it) {
            if (it->getId() == bookId) {
                books.erase(it);
                return;
            }
        }
        throw runtime_error("Book not found");
    }

    void registerUser(const User& user) {
        users.push_back(user);
    }

    void borrowBook(int userId, int bookId) {
        Book& book = findBook(bookId);
        User& user = findUser(userId);

        book.borrowBook();
        user.borrowBook(bookId);
    }

    void returnBook(int userId, int bookId) {
        Book& book = findBook(bookId);
        User& user = findUser(userId);

        if (!user.hasBook(bookId))
            throw runtime_error("User did not borrow this book");

        user.returnBook(bookId);
        book.returnBook();
    }

    vector<Book> searchByTitle(const string& title) const {
        vector<Book> results;
        for (const auto& book : books)
            if (book.getTitle() == title)
                results.push_back(book);
        return results;
    }

    vector<Book> searchByAuthor(const string& author) const {
        vector<Book> results;
        for (const auto& book : books)
            if (book.getAuthor() == author)
                results.push_back(book);
        return results;
    }
};

#endif
