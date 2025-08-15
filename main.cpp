#include <iostream>
#include "library.h"
#include "fictionbook.h"
#include "sciencebook.h"
#include "historybook.h"

int main() {
    Library lib;

    std::cout << "Active books: " << Book::getActiveCount() << "\n";

    lib.addBook(std::make_unique<FictionBook>("The Time Machine", "H.G. Wells", "1001"));
    lib.addBook(std::make_unique<ScienceBook>("Brief History of Time", "Stephen Hawking", "1002"));
    lib.addBook(std::make_unique<HistoryBook>("World War II", "Antony Beevor", "1003"));

    std::cout << "Active books: " << Book::getActiveCount() << "\n";

    lib.generateReport();

    lib.removeBookByISBN("1002");

    std::cout << "Active books: " << Book::getActiveCount() << "\n";
    lib.generateReport();

    return 0;
}
