#include "book.h"
#include <iostream>

int Book::activeCount = 0;

Book::Book(const std::string title, const std::string author, const std::string isbn) :
    title(title), author(author), isbn(isbn){
    ++activeCount;
}

Book::~Book(){
    --activeCount;
    std::cout << "[DEBUG] Book destroyed: " << title << "\n";
}

void Book::printDetails() const {
    std::cout << "ISBN: " << isbn
              << " | Title: " << title
              << " | Author: " << author
              << " | Category: " << getCategory()
              << "\n";
}

const std::string& Book::getTitle() const { return title; }

const std::string& Book::getAuthor() const { return author; }

const std::string& Book::getISBN() const { return isbn; }

int Book::getActiveCount() { return activeCount; }