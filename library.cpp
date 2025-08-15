#include "library.h"
#include <algorithm>
#include <iostream>

void Library::addBook(std::unique_ptr<Book> book) {
    books.push_back(std::move(book));
}

void Library::removeBookByISBN(const std::string& isbn) {
    auto it = std::remove_if(books.begin(), books.end(),
                             [&](const std::unique_ptr<Book>& b) {
                                 return b->getISBN() == isbn;
                             });
    if (it != books.end()) {
        books.erase(it, books.end());
        std::cout << "[INFO] Removed book with ISBN: " << isbn << "\n";
    } else {
        std::cout << "[WARN] No book found with ISBN: " << isbn << "\n";
    }
}

void Library::generateReport() const {
    std::cout << "\n--- Library Report ---\n";
    for (const auto& book : books) {
        book->printDetails();
    }
}
