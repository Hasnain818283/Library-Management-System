#include "Person.h"

Person::Person() : id(0), name("Unknown") {}
Person::Person(int id, const std::string& name) : id(id), name(name) {}
Person::~Person() {}

int Person::getId() const { return id; }
std::string Person::getName() const { return name; }

void Person::display() const {
    std::cout << "ID: " << id << "\nName: " << name << "\n";
}

Student::Student() : Person(), department("Not specified") {}
Student::Student(int id, const std::string& name, const std::string& department)
    : Person(id, name), department(department) {}

std::string Student::getRole() const { return "Student"; }
void Student::display() const {
    Person::display();
    std::cout << "Role: Student\nDepartment: " << department << "\n";
}

Teacher::Teacher() : Person(), designation("Not specified") {}
Teacher::Teacher(int id, const std::string& name, const std::string& designation)
    : Person(id, name), designation(designation) {}

std::string Teacher::getRole() const { return "Teacher"; }
void Teacher::display() const {
    Person::display();
    std::cout << "Role: Teacher\nDesignation: " << designation << "\n";
}
