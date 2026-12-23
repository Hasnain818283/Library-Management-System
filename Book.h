#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <iostream>

class Book {
private:
    int id;
    std::string title;
    std::string author;
    bool available;
    static int totalBooks;
public:
    Book();
    Book(int id, const std::string& title, const std::string& author);
    int getId() const;
    std::string getTitle() const;
    std::string getAuthor() const;
    bool isAvailable() const;
    void setAvailable(bool status);
    static int getTotalBooks();
    friend std::ostream& operator<<(std::ostream& out, const Book& book);
};

#endif
