#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include "Person.h"
#include <vector>
#include <string>

struct Loan {
    int bookId;
    int memberId;
    std::string memberRole;
};

class Library {
private:
    std::vector<Book> books;
    std::vector<Loan> loans;
    std::vector<int> registeredMemberIds;
    int findBookIndex(int bookId) const;
    bool isMemberRegistered(int memberId) const;
public:
    void addBook(const Book& book);
    void listBooks() const;
    void searchBook(int bookId) const;
    void registerMember(const Person& person);
    void issueBook(int bookId, const Person& person);
    void returnBook(int bookId);
    void listLoans() const;
};

#endif
