#ifndef HISTORYBOOK_H
#define HISTORYBOOK_H

#include "book.h"

class HistoryBook : public Book {
public:
    HistoryBook(const std::string& title, const std::string& author, const std::string& isbn);
    std::string getCategory() const override;
};

#endif // HISTORYBOOK_H
