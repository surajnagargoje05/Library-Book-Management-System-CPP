#include "sciencebook.h"

ScienceBook::ScienceBook(const std::string& title, const std::string& author, const std::string& isbn)
    : Book(title, author, isbn) {}

std::string ScienceBook::getCategory() const {
    return "Science";
}
