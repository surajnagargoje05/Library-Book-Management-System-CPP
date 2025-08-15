#include "historybook.h"

HistoryBook::HistoryBook(const std::string& title, const std::string& author, const std::string& isbn)
    : Book(title, author, isbn) {}

std::string HistoryBook::getCategory() const {
    return "History";
}
