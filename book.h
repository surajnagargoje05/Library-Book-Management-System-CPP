#ifndef BOOK_H
#define BOOK_H

#include <iostream>

class Book{
    private:
        std::string title;
        std::string author;
        std::string isbn;
        static int activeCount;
    
    protected:
        Book(const std::string title, const std::string author, const std::string isbn);

    public:
        ~Book();
        // Pure Virtual function
        virtual std::string getCategory() const = 0;

        // Common function
        virtual void printDetails() const;

        // Getters
        const std::string &getTitle() const;
        const std::string &getAuthor() const;
        const std::string &getISBN() const;

        // Static function
        static int getActiveCount();

};
#endif // BOOK_H