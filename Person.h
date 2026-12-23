#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <iostream>

class Person {
protected:
    int id;
    std::string name;
public:
    Person();
    Person(int id, const std::string& name);
    virtual ~Person();
    int getId() const;
    std::string getName() const;
    virtual std::string getRole() const = 0;
    virtual void display() const;
};

class Student : public Person {
private:
    std::string department;
public:
    Student();
    Student(int id, const std::string& name, const std::string& department);
    std::string getRole() const;
    void display() const;
};

class Teacher : public Person {
private:
    std::string designation;
public:
    Teacher();
    Teacher(int id, const std::string& name, const std::string& designation);
    std::string getRole() const;
    void display() const;
};

#endif
