#ifndef FICTIONBOOK_H
#define FICTIONBOOK_H

#include "book.h"

class FictionBook : public Book {
public:
    FictionBook(const std::string& title, const std::string& author, const std::string& isbn);
    std::string getCategory() const override;
};

#endif // FICTIONBOOK_H
