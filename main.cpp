#include "Library.h"
#include <iostream>
#include <limits>

int readInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        std::cout << "Invalid input. Enter a whole number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

std::string readText(const std::string& prompt) {
    std::string value;
    do {
        std::cout << prompt;
        std::getline(std::cin, value);
        if (value.empty()) std::cout << "Input cannot be empty.\n";
    } while (value.empty());
    return value;
}

int main() {
    Library library;
    Student student(101, "Ali", "Computer Science");
    Teacher teacher(201, "Sara", "Lecturer");

    // Polymorphism: a base-class pointer calls the derived implementation.
    Person* memberView = &student;
    std::cout << "Polymorphism demonstration:\n";
    memberView->display();
    memberView = &teacher;
    memberView->display();

    // Sample books added at startup
    library.addBook(Book(1, "Object Oriented Programming", "Robert Lafore"));
    library.addBook(Book(2, "C++ Primer", "Stanley Lippman"));
    library.addBook(Book(3, "The C++ Programming Language", "Bjarne Stroustrup"));
    library.addBook(Book(4, "Clean Code", "Robert C. Martin"));
    library.addBook(Book(5, "Introduction to Algorithms", "Thomas H. Cormen"));
    library.addBook(Book(6, "Computer Networks", "Andrew S. Tanenbaum"));
    library.addBook(Book(7, "Operating System Concepts", "Abraham Silberschatz"));

    int choice;
    do {
        std::cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n"
                  << "1. Add a book\n"
                  << "2. Display all books\n"
                  << "3. Search book by ID\n"
                  << "4. Register student (sample ID 101)\n"
                  << "5. Register teacher (sample ID 201)\n"
                  << "6. Issue book to student 101\n"
                  << "7. Issue book to teacher 201\n"
                  << "8. Return a book\n"
                  << "9. Display active borrowing records\n"
                  << "10. Display total book objects created\n"
                  << "0. Exit\n";

        choice = readInt("Enter choice: ");
        switch (choice) {
        case 1: {
            int id = readInt("Enter book ID: ");
            if (id <= 0) { std::cout << "ID must be positive.\n"; break; }
            std::string title = readText("Enter title: ");
            std::string author = readText("Enter author: ");
            library.addBook(Book(id, title, author));
            break;
        }
        case 2: library.listBooks(); break;
        case 3: library.searchBook(readInt("Enter book ID: ")); break;
        case 4: library.registerMember(student); break;
        case 5: library.registerMember(teacher); break;
        case 6: library.issueBook(readInt("Enter book ID: "), student); break;
        case 7: library.issueBook(readInt("Enter book ID: "), teacher); break;
        case 8: library.returnBook(readInt("Enter book ID: ")); break;
        case 9: library.listLoans(); break;
        case 10:
            std::cout << "Book objects created: " << Book::getTotalBooks() << "\n";
            break;
        case 0: std::cout << "Thank you for using the system.\n"; break;
        default: std::cout << "Invalid menu option.\n";
        }
    } while (choice != 0);
    return 0;
}
