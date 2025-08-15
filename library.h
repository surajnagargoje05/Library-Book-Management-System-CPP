#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include <memory>
#include <string>
#include "book.h"

class Library {
private:
    std::vector<std::unique_ptr<Book>> books;

public:
    void addBook(std::unique_ptr<Book> book);
    void removeBookByISBN(const std::string& isbn);
    void generateReport() const;
};

#endif // LIBRARY_H
