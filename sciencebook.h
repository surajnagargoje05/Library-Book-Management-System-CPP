#ifndef SCIENCEBOOK_H
#define SCIENCEBOOK_H

#include "book.h"

class ScienceBook : public Book {
public:
    ScienceBook(const std::string& title, const std::string& author, const std::string& isbn);
    std::string getCategory() const override;
};

#endif // SCIENCEBOOK_H
