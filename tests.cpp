#include <iostream>
#include <cassert>
#include "Library.h"
using namespace std;

void runTests() {
    Library library;

    library.addBook(Book(1, "1984", "George Orwell"));
    library.addBook(Book(2, "Dune", "Frank Herbert"));

    library.registerUser(User(1, "Alice"));
    library.registerUser(User(2, "Bob"));

    library.borrowBook(1, 1);

    library.returnBook(1, 1);

    assert(library.searchByTitle("1984").size() == 1);
    assert(library.searchByAuthor("Frank Herbert").size() == 1);

    try {
        library.borrowBook(1, 99);
        assert(false);
    } catch (...) {}

    try {
        library.returnBook(2, 1);
        assert(false);
    } catch (...) {}

    try {
        library.removeBook(99);
        assert(false);
    } catch (...) {}

    cout << "✅ All tests passed successfully!" << endl;
}

int main() {
    runTests();
    return 0;
}
