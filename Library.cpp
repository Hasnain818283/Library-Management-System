#include "Library.h"
#include <iostream>

int Library::findBookIndex(int bookId) const {
    for (std::size_t i = 0; i < books.size(); ++i)
        if (books[i].getId() == bookId) return static_cast<int>(i);
    return -1;
}

bool Library::isMemberRegistered(int memberId) const {
    for (std::size_t i = 0; i < registeredMemberIds.size(); ++i)
        if (registeredMemberIds[i] == memberId) return true;
    return false;
}

void Library::addBook(const Book& book) {
    if (findBookIndex(book.getId()) != -1) {
        std::cout << "A book with this ID already exists.\n";
        return;
    }
    books.push_back(book);
    std::cout << "Book added successfully.\n";
}

void Library::listBooks() const {
    if (books.empty()) { std::cout << "No books in the library.\n"; return; }
    for (std::size_t i = 0; i < books.size(); ++i) std::cout << books[i] << "\n";
}

void Library::searchBook(int bookId) const {
    int index = findBookIndex(bookId);
    if (index == -1) std::cout << "Book not found.\n";
    else std::cout << books[index] << "\n";
}

void Library::registerMember(const Person& person) {
    if (person.getId() <= 0) {
        std::cout << "Member ID must be positive.\n";
        return;
    }
    if (isMemberRegistered(person.getId())) {
        std::cout << "This member ID is already registered.\n";
        return;
    }
    registeredMemberIds.push_back(person.getId());
    std::cout << person.getRole() << " registered successfully.\n";
}

void Library::issueBook(int bookId, const Person& person) {
    int index = findBookIndex(bookId);
    if (index == -1) { std::cout << "Book not found.\n"; return; }
    if (!isMemberRegistered(person.getId())) {
        std::cout << "Register this member before issuing a book.\n";
        return;
    }
    if (!books[index].isAvailable()) {
        std::cout << "This book is already issued.\n";
        return;
    }
    books[index].setAvailable(false);
    Loan loan;
    loan.bookId = bookId;
    loan.memberId = person.getId();
    loan.memberRole = person.getRole();
    loans.push_back(loan);
    std::cout << "Book issued successfully to " << person.getName() << ".\n";
}

void Library::returnBook(int bookId) {
    int index = findBookIndex(bookId);
    if (index == -1) { std::cout << "Book not found.\n"; return; }
    if (books[index].isAvailable()) {
        std::cout << "This book is not currently issued.\n";
        return;
    }
    books[index].setAvailable(true);
    for (std::vector<Loan>::iterator it = loans.begin(); it != loans.end(); ++it) {
        if (it->bookId == bookId) { loans.erase(it); break; }
    }
    std::cout << "Book returned successfully.\n";
}

void Library::listLoans() const {
    if (loans.empty()) { std::cout << "No active borrowing records.\n"; return; }
    for (std::size_t i = 0; i < loans.size(); ++i) {
        std::cout << "Book ID: " << loans[i].bookId
                  << " | Member ID: " << loans[i].memberId
                  << " | Member type: " << loans[i].memberRole << "\n";
    }
}
