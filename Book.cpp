#include "Book.h"

int Book::totalBooks = 0;

Book::Book() : id(0), title("Untitled"), author("Unknown"), available(true) {
    ++totalBooks;
}

Book::Book(int id, const std::string& title, const std::string& author)
    : id(id), title(title), author(author), available(true) {
    ++totalBooks;
}

int Book::getId() const { return id; }
std::string Book::getTitle() const { return title; }
std::string Book::getAuthor() const { return author; }
bool Book::isAvailable() const { return available; }
void Book::setAvailable(bool status) { available = status; }
int Book::getTotalBooks() { return totalBooks; }

std::ostream& operator<<(std::ostream& out, const Book& book) {
    out << "Book ID: " << book.id
        << " | Title: " << book.title
        << " | Author: " << book.author
        << " | Status: " << (book.available ? "Available" : "Issued");
    return out;
}
