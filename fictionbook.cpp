#include "fictionbook.h"

FictionBook::FictionBook(const std::string& title, const std::string& author, const std::string& isbn)
    : Book(title, author, isbn) {}

std::string FictionBook::getCategory() const {
    return "Fiction";
}
